import urllib.request
import urllib.parse
import os
import re
import time
import json
import ssl

# Ignore SSL certificate errors just in case
ctx = ssl.create_default_context()
ctx.check_hostname = False
ctx.verify_mode = ssl.CERT_NONE

BASE_URL = "https://cpe.mcu.edu.tw/"
HISTORY_URL = "https://cpe.mcu.edu.tw/history.php"

def fetch_url(url, retries=3):
    headers = {'User-Agent': 'Mozilla/5.0'}
    req = urllib.request.Request(url, headers=headers)
    for attempt in range(retries):
        try:
            with urllib.request.urlopen(req, context=ctx, timeout=10) as response:
                return response.read()
        except Exception as e:
            print(f"Error fetching {url}: {e}")
            time.sleep(2)
    return None

def download_file(url, filepath):
    if os.path.exists(filepath):
        print(f"File already exists: {filepath}")
        return True
    try:
        headers = {'User-Agent': 'Mozilla/5.0'}
        req = urllib.request.Request(url, headers=headers)
        with urllib.request.urlopen(req, context=ctx, timeout=15) as response, open(filepath, 'wb') as f:
            f.write(response.read())
        print(f"Downloaded: {filepath}")
        return True
    except Exception as e:
        print(f"Failed to download {url}: {e}")
        return False

def get_text_from_php(url):
    html_bytes = fetch_url(url)
    if not html_bytes:
        return ""
    try:
        html_str = html_bytes.decode('utf-8')
    except UnicodeDecodeError:
        html_str = html_bytes.decode('big5', errors='ignore')
        
    # extract content inside <pre> tags or just the whole thing if no tag
    match = re.search(r'<pre\b[^>]*>(.*?)</pre>', html_str, re.IGNORECASE | re.DOTALL)
    if match:
        content = match.group(1).strip()
    else:
        # Some are just plain text or plain HTML, extract body text
        match_body = re.search(r'<body\b[^>]*>(.*?)</body>', html_str, re.IGNORECASE | re.DOTALL)
        if match_body:
            content = match_body.group(1).strip()
            # strip all html tags
            content = re.sub(r'<[^>]+>', '', content).strip()
        else:
            content = re.sub(r'<[^>]+>', '', html_str).strip()
    return html_str # just returning the full text to be manually parsed later or we can write the parsed, we should write the correct parsed content.
    
def get_parsed_text(html_str):
    # Try <pre>
    match = re.search(r'<pre\b[^>]*>(.*?)</pre>', html_str, re.IGNORECASE | re.DOTALL)
    if match:
        # replace <br> with newline just in case
        text = match.group(1)
        text = re.sub(r'<br\s*/?>', '\n', text, flags=re.IGNORECASE)
        # unescape HTML entities
        import html
        return html.unescape(text).strip()
    
    # Try <body>
    match_body = re.search(r'<body\b[^>]*>(.*?)</body>', html_str, re.IGNORECASE | re.DOTALL)
    if match_body:
        text = match_body.group(1)
        text = re.sub(r'<br\s*/?>', '\n', text, flags=re.IGNORECASE)
        text = re.sub(r'<[^>]+>', '', text)
        import html
        return html.unescape(text).strip()
    
    # Otherwise just strip all html
    text = re.sub(r'<br\s*/?>', '\n', html_str, flags=re.IGNORECASE)
    text = re.sub(r'<[^>]+>', '', text)
    import html
    return html.unescape(text).strip()

def main():
    print("Fetching history page...")
    html_bytes = fetch_url(HISTORY_URL)
    if not html_bytes:
        print("Could not fetch history page.")
        return
        
    try:
        html_str = html_bytes.decode('utf-8')
    except:
        html_str = html_bytes.decode('big5', errors='ignore')
        
    # Find all <a href="..."> links
    link_matches = re.finditer(r'<a[^>]+href=["\'](.*?)["\']', html_str, re.IGNORECASE)
    
    test_data_links = []
    for match in link_matches:
        href = match.group(1)
        if '/cpe/test_data/' in href:
            # Check year 2011-2025
            date_match = re.search(r'/cpe/test_data/(\d{4})-(\d{2})-(\d{2})', href)
            if date_match:
                year = int(date_match.group(1))
                if 2011 <= year <= 2025:
                    full_url = urllib.parse.urljoin(BASE_URL, href)
                    test_data_links.append((full_url, date_match.group(1), date_match.group(2), date_match.group(3)))
                    
    # Remove duplicates, keeping order roughly
    seen = set()
    unique_links = []
    for link_data in test_data_links:
        if link_data[0] not in seen:
            seen.add(link_data[0])
            unique_links.append(link_data)
            
    print(f"Found {len(unique_links)} test data pages to process.")
    
    # Iterate through each test data page
    for full_url, year, month, day in unique_links:
        print(f"Processing {year}-{month}-{day}...")
        
        dir_path = os.path.join(str(year), str(month), str(day))
        os.makedirs(dir_path, exist_ok=True)
        
        page_bytes = fetch_url(full_url)
        if not page_bytes:
            continue
            
        try:
            page_str = page_bytes.decode('utf-8')
        except:
            page_str = page_bytes.decode('big5', errors='ignore')
            
        # Find all problem PDFs
        # We also need problem questions and code
        # Example:
        # <a href="/cpe/problemPdf/12250.pdf">P1-uva12250 ： Language Detection</a>
        # <a href="/cpe/problemPdf/12250.php">code</a>
        # <a href="/cpe/problemPdf/testData/uva12250a.php">測資A</a>
        
        # 1. Download PDFs (problem description)
        pdf_matches = re.finditer(r'<a[^>]+href=["\']([^"\']+\.pdf)["\'][^>]*>(.*?)</a>', page_str, re.IGNORECASE)
        for p_match in pdf_matches:
            pdf_href = p_match.group(1)
            pdf_text = p_match.group(2)
            
            # Remove html tags from text if any
            pdf_text = re.sub(r'<[^>]+>', '', pdf_text).strip()
            
            pdf_url = urllib.parse.urljoin(BASE_URL, pdf_href)
            filename = urllib.parse.unquote(pdf_url.split('/')[-1])
            target_path = os.path.join(dir_path, filename)
            
            print(f"  Found PDF: {pdf_text} -> {target_path}")
            download_file(pdf_url, target_path)

        # 2. Extract code
        code_matches = re.finditer(r'<a[^>]+href=["\']([^"\']+/problemPdf/\d+\.php)["\']', page_str, re.IGNORECASE)
        for c_match in code_matches:
            code_href = c_match.group(1)
            code_url = urllib.parse.urljoin(BASE_URL, code_href)
            filename = urllib.parse.unquote(code_url.split('/')[-1])
            target_path = os.path.join(dir_path, filename.replace('.php', '_code.txt'))
            
            if os.path.exists(target_path):
                continue
                
            code_html = fetch_url(code_url)
            if code_html:
                try:
                    c_str = code_html.decode('utf-8')
                except:
                    c_str = code_html.decode('big5', errors='ignore')
                parsed = get_parsed_text(c_str)
                with open(target_path, 'w', encoding='utf-8') as f:
                    f.write(parsed)
                print(f"  Downloaded code: {target_path}")

        # 3. Extract test cases (A, B)
        test_matches = re.finditer(r'<a[^>]+href=["\']([^"\']+/testData/[^"\']+)["\']', page_str, re.IGNORECASE)
        for t_match in test_matches:
            test_href = t_match.group(1)
            test_url = urllib.parse.urljoin(BASE_URL, test_href)
            filename = urllib.parse.unquote(test_url.split('/')[-1])
            base_filename = os.path.splitext(filename)[0]
            target_path = os.path.join(dir_path, base_filename + '.txt')
            
            if os.path.exists(target_path):
                continue
                
            test_html = fetch_url(test_url)
            if test_html:
                try:
                    t_str = test_html.decode('utf-8')
                except:
                    t_str = test_html.decode('big5', errors='ignore')
                parsed = get_parsed_text(t_str)
                with open(target_path, 'w', encoding='utf-8') as f:
                    f.write(parsed)
                print(f"  Downloaded test data: {target_path}")
                
        time.sleep(1)

if __name__ == '__main__':
    main()
