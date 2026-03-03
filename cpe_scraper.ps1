<#  
.SYNOPSIS
    Script to download CPE historic exam problems (2011-2025).
    Using curl.exe for HTTP requests to avoid Invoke-WebRequest TLS errors.
#>
$ErrorActionPreference = "Stop"
Add-Type -AssemblyName System.Web

$baseUrl = "https://cpe.mcu.edu.tw/"
$historyUrl = "https://cpe.mcu.edu.tw/history.php"

Write-Host "Fetching history page..."
$html = curl.exe -sL $historyUrl

if ([string]::IsNullOrWhiteSpace($html)) {
    Write-Error "Failed to fetch history page or it was empty."
    exit
}

# Find all links to test data pages between 2011 and 2025
$pattern = '/cpe/test_data/(\d{4})-(\d{2})-(\d{2})'
$matches = [regex]::Matches($html, $pattern)
$uniqueLinks = @{}

foreach ($match in $matches) {
    $year = [int]$match.Groups[1].Value
    if ($year -ge 2011 -and $year -le 2025) {
        $path = $match.Value
        if (-not $uniqueLinks.ContainsKey($path)) {
            $uniqueLinks[$path] = @{
                Year  = $match.Groups[1].Value
                Month = $match.Groups[2].Value
                Day   = $match.Groups[3].Value
            }
        }
    }
}

Write-Host "Found $($uniqueLinks.Count) test data pages to process."

foreach ($key in $uniqueLinks.Keys) {
    $info = $uniqueLinks[$key]
    $year = $info.Year
    $month = $info.Month
    $day = $info.Day
    
    $fullUrl = "$baseUrl$key".Replace("//cpe", "/cpe")

    $dirPath = Join-Path (Join-Path $year $month) $day
    if (-not (Test-Path $dirPath)) {
        New-Item -ItemType Directory -Path $dirPath -Force | Out-Null
    }

    Write-Host "Processing $year-$month-$day..."
    $pageHtml = curl.exe -sL $fullUrl

    if ([string]::IsNullOrWhiteSpace($pageHtml)) {
        Write-Warning "Failed to fetch page $fullUrl."
        continue
    }

    # <a href="/cpe/problemPdf/12250.pdf">P1-uva12250 ： Language Detection</a>
    $pdfPattern = '(?i)<a[^>]+href=["'']?([^"'' >]+\.pdf)["'']?[^>]*>(.*?)</a>'
    $pdfMatches = [regex]::Matches($pageHtml, $pdfPattern)
    
    foreach ($m in $pdfMatches) {
        $pdfHref = $m.Groups[1].Value
        $pdfUrl = "$baseUrl$pdfHref".Replace("//cpe", "/cpe")
        $filename = [System.Web.HttpUtility]::UrlDecode(($pdfUrl -split '/')[-1])
        $targetPath = Join-Path $dirPath $filename

        if (-not (Test-Path $targetPath)) {
            Write-Host "  Found PDF $filename -> Downloading..."
            curl.exe -sL "$pdfUrl" -o "$targetPath"
        }
    }

    # Extract Code 
    $codePattern = '(?i)<a[^>]+href=["'']?([^"'' >]+/problemPdf/\d+\.php)["'']?[^>]*>'
    $codeMatches = [regex]::Matches($pageHtml, $codePattern)

    foreach ($m in $codeMatches) {
        $codeHref = $m.Groups[1].Value
        $codeUrl = "$baseUrl$codeHref".Replace("//cpe", "/cpe")
        $filename = [System.Web.HttpUtility]::UrlDecode(($codeUrl -split '/')[-1])
        $baseFilename = ($filename -split '\.')[0]
        $targetPath = Join-Path $dirPath "$baseFilename`_code.txt"

        if (-not (Test-Path $targetPath)) {
            Write-Host "  Found Code $filename -> Downloading..."
            $cHtml = curl.exe -sL "$codeUrl"
            
            # find pre tag
            $preMatch = [regex]::Match($cHtml, '(?is)<pre\b[^>]*>(.*?)</pre>')
            if ($preMatch.Success) {
                $text = $preMatch.Groups[1].Value
                $text = $text -replace '(?i)<br\s*/?>', "`n"
                $text = $text -replace '<[^>]+>', ''
                $text = [System.Web.HttpUtility]::HtmlDecode($text)
                # handle utf8 properly in powershell write
                [IO.File]::WriteAllText($targetPath, $text.Trim(), [System.Text.Encoding]::UTF8)
            }
        }
    }

    # Extract test cases (A, B)
    $testPattern = '(?i)<a[^>]+href=["'']?([^"'' >]+/testData/[^"'' >]+)["'']?[^>]*>'
    $testMatches = [regex]::Matches($pageHtml, $testPattern)

    foreach ($m in $testMatches) {
        $testHref = $m.Groups[1].Value
        $testUrl = "$baseUrl$testHref".Replace("//cpe", "/cpe")
        $filename = [System.Web.HttpUtility]::UrlDecode(($testUrl -split '/')[-1])
        $baseFilename = ($filename -split '\.')[0]
        $targetPath = Join-Path $dirPath "$baseFilename.txt"

        if (-not (Test-Path $targetPath)) {
            Write-Host "  Found Test Data $filename -> Downloading..."
            $tHtml = curl.exe -sL $testUrl
            
            # find pre tag
            $preMatch = [regex]::Match($tHtml, '(?is)<pre\b[^>]*>(.*?)</pre>')
            if ($preMatch.Success) {
                $text = $preMatch.Groups[1].Value
                $text = $text -replace '(?i)<br\s*/?>', "`n"
                $text = $text -replace '<[^>]+>', ''
                $text = [System.Web.HttpUtility]::HtmlDecode($text)
                [IO.File]::WriteAllText($targetPath, $text.Trim(), [System.Text.Encoding]::UTF8)
            }
            else {
                $bodyMatch = [regex]::Match($tHtml, '(?is)<body\b[^>]*>(.*?)</body>')
                if ($bodyMatch.Success) {
                    $text = $bodyMatch.Groups[1].Value
                    $text = $text -replace '(?i)<br\s*/?>', "`n"
                    $text = $text -replace '<[^>]+>', ''
                    $text = [System.Web.HttpUtility]::HtmlDecode($text)
                    [IO.File]::WriteAllText($targetPath, $text.Trim(), [System.Text.Encoding]::UTF8)
                }
            }
        }
    }
}

Write-Host "All downloads complete!"
