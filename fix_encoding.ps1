# fix_encoding.ps1
$ErrorActionPreference = "Stop"

$currentDir = $PSScriptRoot

# Encoding for the GBK (Simplified Chinese) misinterpretation
$gbkEnc = [System.Text.Encoding]::GetEncoding(936)
# Target Encoding for Big5 (Traditional Chinese)
$big5Enc = [System.Text.Encoding]::GetEncoding(950)

# Sort descending logically processes deeper files/folders before their parents.
$items = Get-ChildItem -Path $currentDir -Recurse | Sort-Object -Property @{Expression = { $_.FullName.Length }; Descending = $true }

$count = 0
foreach ($item in $items) {
    # Skip this script
    if ($item.Name -eq "fix_encoding.ps1" -or $item.Name -eq "test_encoding.ps1") {
        continue
    }

    $oldName = $item.Name
    $bytes = $gbkEnc.GetBytes($oldName)
    $newName = $big5Enc.GetString($bytes)

    # If the new name is different, we rename
    if ($oldName -ne $newName) {
        # Check if the renamed item already exists
        $parentPath = Split-Path -Path $item.FullName -Parent
        $newPath = Join-Path -Path $parentPath -ChildPath $newName
        
        if (-not (Test-Path $newPath)) {
            Write-Host "Renaming: $oldName -> $newName"
            Rename-Item -Path $item.FullName -NewName $newName -Force
            $count++
        }
        else {
            Write-Warning "Cannot rename '$oldName' to '$newName' because destination already exists."
        }
    }
}

Write-Host "Done. Renamed $count items."
