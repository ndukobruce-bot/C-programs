$ErrorActionPreference = "Stop"

$compiler = Get-Command g++ -ErrorAction SilentlyContinue
if (-not $compiler) {
    Write-Error "g++ was not found. Install MinGW-w64 or another C++ compiler, then run this script again."
}

$cCompiler = Get-Command gcc -ErrorAction SilentlyContinue
if (-not $cCompiler) {
    Write-Error "gcc was not found. Install MinGW-w64 or another C compiler, then run this script again."
}

$root = Split-Path -Parent $MyInvocation.MyCommand.Path
$bin = Join-Path $root "bin"
New-Item -ItemType Directory -Force -Path $bin | Out-Null

Get-ChildItem -Path $root -Recurse -Filter *.cpp | ForEach-Object {
    $relative = $_.FullName.Substring($root.Length + 1)
    $name = ($relative -replace "[\\/]", "_") -replace "\.cpp$", ".exe"
    $output = Join-Path $bin $name

    Write-Host "Compiling $relative"
    & $compiler.Source -std=c++11 -Wall -Wextra -pedantic $_.FullName -o $output
    if ($LASTEXITCODE -ne 0) {
        throw "Compilation failed for $relative"
    }
}

Get-ChildItem -Path $root -Recurse -Filter *.c | ForEach-Object {
    $relative = $_.FullName.Substring($root.Length + 1)
    $name = ($relative -replace "[\\/]", "_") -replace "\.c$", ".exe"
    $output = Join-Path $bin $name

    Write-Host "Compiling $relative"
    & $cCompiler.Source -std=c99 -Wall -Wextra -pedantic $_.FullName -o $output
    if ($LASTEXITCODE -ne 0) {
        throw "Compilation failed for $relative"
    }
}

Write-Host "All programs compiled successfully."
