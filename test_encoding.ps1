$raw = "0210-厩ネ祘Α浪﹚"
$gbkBytes = [System.Text.Encoding]::GetEncoding(936).GetBytes($raw)
$fixed = [System.Text.Encoding]::GetEncoding(950).GetString($gbkBytes)
Write-Host "Fixed: $fixed"
