```bat
@echo off
setlocal
title RV32I Clean

echo ================================
echo        RV32I CLEAN SYSTEM
echo ================================

echo.
echo Cleaning build files...

del /q instructions.txt 2>nul
del /q *.elf 2>nul
del /q *.o 2>nul
del /q *.bin 2>nul

echo.
echo ================================
echo       CLEAN SUCCESSFUL!
echo ================================
echo.
echo Deleted:
echo   instructions.txt
echo   All .elf files
echo   All .o files
echo   All .bin files
echo.

pause
exit /b 0
```