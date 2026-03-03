# CPE 歷屆考題爬蟲與工具集 (CPE Tools)

這是一個用來協助下載與整理「大學程式能力檢定 (CPE)」歷史考題資料，以及解決常見檔案壓縮編碼亂碼問題的工具集。
本專案不依賴 Python 或其他外部環境，所有工具皆以 Windows 內建的 PowerShell 腳本寫成，方便直接執行。

## 包含的工具

### 1. CPE 歷屆考題下載器 (`cpe_scraper.ps1`)

這個腳本會自動連線到 [CPE 歷次考題一覽網站 (history.php)](https://cpe.mcu.edu.tw/history.php)，並為 2011 到 2025 年間的每一次考試，自動下載以下關聯資料：

*   **題目敘述 PDF** (`.pdf`)
*   **參考解答程式碼** (`.txt` 格式，由網頁 `.php` 內容提取)
*   **測資 A 與測資 B** (`.txt` 格式)

#### 檔案結構
下載的資料會依照「**年份/月份/日期**」自動建立資料夾結構並分類。例如：
```
2024/
└── 12/
    └── 10/
        ├── 10150.pdf
        ├── 10150_code.txt
        ├── uva10150a.txt
        └── uva10150b.txt
```

#### 使用方法
在資料夾下開啟 PowerShell，執行以下指令：
```powershell
powershell -ExecutionPolicy Bypass -File .\cpe_scraper.ps1
```

---

### 2. 亂碼檔名修復工具 (`fix_encoding.ps1`)

當在不同語系環境底下解壓縮 ZIP/RAR 檔時（例如在簡體中文環境下解開繁體中文 Big5 的壓縮檔），資料夾或檔案名稱常會變成如 `0210-厩ネ祘Α浪﹚` 之類的亂碼（稱為 Mojibake）。

這個腳本利用 GBK (CodePage 936) 重新讀取亂碼位元組，再轉換為 Big5 (CodePage 950) 來幫助您將這些亂碼**一鍵批量還原為正確的繁體中文名稱**。

#### 使用方法
將此腳本放入具有亂碼檔案與資料夾的根目錄中，開啟 PowerShell，執行以下指令：
```powershell
powershell -ExecutionPolicy Bypass -File .\fix_encoding.ps1
```
*註：腳本是採取深度優先 (Bottom-Up) 的方式遞迴修改名稱，確保資料夾結構中的父目錄改名不會影響子目錄檔案的路徑讀取。此腳本自動排除更動 `fix_encoding.ps1` 自身的名稱。*

## 系統需求
*   Windows 作業系統
*   PowerShell 5.1 或更高版本
*   `cpe_scraper.ps1` 需要使用 Windows 內建的 `curl.exe` 工具（Windows 10 1803+ 預設內建）。
