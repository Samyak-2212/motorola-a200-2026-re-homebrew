<#
.SYNOPSIS
  Safely partitions the Motorola Moto A200 2026 microSD card (Disk 2, ~1.83 GiB)
  into two FAT32 MBR partitions:
    - P1: MOTO_SAVES (1275 MiB) -> /SAVES, /CONFIG  (visible to retail phone OS)
    - P2: MOTO_APPS  (~600 MiB) -> /APPS, /OS, /SYSTEM  (read by custom boot explorer)

.NOTES
  Must be run in an Administrator PowerShell window.
  Includes strict safety checks (USB bus, FriendlyName, exact raw size) so it
  cannot touch your PC's internal drive or Disk 1 (35 KB internal UDISK).
#>
[CmdletBinding(SupportsShouldProcess = $true)]
param(
    [int]$DiskNumber = 2,
    [UInt64]$ExpectedSizeBytes = 1967128576,
    [int]$SavesMB = 1275
)

$ErrorActionPreference = "Stop"

# 1. Require Administrator
$isAdmin = ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()).IsInRole(
    [Security.Principal.WindowsBuiltInRole]::Administrator
)
if (-not $isAdmin) {
    throw "This script must be run from an Administrator PowerShell window."
}

# 2. Strict target disk verification
$disk = Get-Disk -Number $DiskNumber -ErrorAction Stop
if ($disk.BusType -ne "USB") {
    throw "ABORT: Disk $DiskNumber BusType is '$($disk.BusType)', expected 'USB'."
}
if ($disk.FriendlyName -notmatch "Moto A20") {
    throw "ABORT: Disk $DiskNumber FriendlyName is '$($disk.FriendlyName)', expected 'Moto A20*'."
}
if ($disk.Size -ne $ExpectedSizeBytes) {
    throw "ABORT: Disk $DiskNumber Size is $($disk.Size) B, expected $ExpectedSizeBytes B."
}

Write-Host "Target verified:" -ForegroundColor Green
$disk | Format-Table Number, FriendlyName, SerialNumber, PartitionStyle, Size -AutoSize

if (-not $PSCmdlet.ShouldProcess("Disk $DiskNumber ($($disk.FriendlyName), $($disk.Size) B)", "Clear and create P1=MOTO_SAVES (${SavesMB}MB FAT32) + P2=MOTO_APPS (~600MB FAT32)")) {
    return
}

# 3. Clear & create MBR partitions (1 MiB aligned)
Clear-Disk -Number $DiskNumber -RemoveData -RemoveOEM -Confirm:$false
if ((Get-Disk -Number $DiskNumber).PartitionStyle -eq "RAW") {
    Initialize-Disk -Number $DiskNumber -PartitionStyle MBR
}

$p1 = New-Partition -DiskNumber $DiskNumber -Size ($SavesMB * 1MB) -AssignDriveLetter
Format-Volume -Partition $p1 -FileSystem FAT32 -NewFileSystemLabel "MOTO_SAVES" -Confirm:$false | Out-Null

$p2 = New-Partition -DiskNumber $DiskNumber -UseMaximumSize -AssignDriveLetter
Format-Volume -Partition $p2 -FileSystem FAT32 -NewFileSystemLabel "MOTO_APPS" -Confirm:$false | Out-Null

# 4. Create folder scaffolds if Windows assigned drive letters
Start-Sleep -Seconds 1
$p1 = Get-Partition -DiskNumber $DiskNumber -PartitionNumber 1
$p2 = Get-Partition -DiskNumber $DiskNumber -PartitionNumber 2

if ($p1.DriveLetter) {
    $d1 = "$($p1.DriveLetter):\"
    New-Item -ItemType Directory -Force -Path "${d1}SAVES", "${d1}CONFIG" | Out-Null
    Write-Host "Created ${d1}SAVES and ${d1}CONFIG" -ForegroundColor Cyan
} else {
    Write-Host "Note: Windows did not auto-assign a drive letter to P1 (MOTO_SAVES)." -ForegroundColor Yellow
}

if ($p2.DriveLetter) {
    $d2 = "$($p2.DriveLetter):\"
    New-Item -ItemType Directory -Force -Path "${d2}APPS", "${d2}OS", "${d2}SYSTEM" | Out-Null
    Write-Host "Created ${d2}APPS, ${d2}OS, and ${d2}SYSTEM" -ForegroundColor Cyan
} else {
    Write-Host "Note: Windows did not auto-assign a drive letter to P2 (MOTO_APPS) — expected on some removable USB drivers." -ForegroundColor Yellow
}

Write-Host "`nFinal layout:" -ForegroundColor Green
Get-Partition -DiskNumber $DiskNumber | Format-Table DiskNumber, PartitionNumber, DriveLetter, Type, Offset, Size -AutoSize
Get-Volume | Where-Object { $_.DriveType -eq 'Removable' } | Format-Table DriveLetter, FileSystemLabel, FileSystem, SizeRemaining, Size -AutoSize
