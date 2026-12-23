```bat
@echo off
setlocal
title RV32I Build System

echo ================================
echo        RV32I BUILD SYSTEM
echo ================================

echo.
echo [1/3] Cleaning old build files...

del /q main.o stdio.o program.elf program.bin instructions.txt 2>nul

echo.
echo [2/3] Compiling C and assembly...

riscv-none-elf-gcc ^
    -march=rv32im ^
    -mabi=ilp32 ^
    -ffreestanding ^
    -Iinclude ^
    -c main.c -o main.o

if errorlevel 1 goto error

riscv-none-elf-gcc ^
    -march=rv32im ^
    -mabi=ilp32 ^
    -ffreestanding ^
    -Iinclude ^
    -c include/stdio.c -o stdio.o

if errorlevel 1 goto error

riscv-none-elf-gcc ^
    -march=rv32im ^
    -mabi=ilp32 ^
    -nostdlib ^
    -T linker.ld ^
    start.s main.o stdio.o ^
    -lgcc ^
    -o program.elf

if errorlevel 1 goto error

echo.
echo [3/3] Generating binary...

riscv-none-elf-objcopy -O binary program.elf program.bin

if errorlevel 1 goto error

echo.
echo Generating decimal instructions...

python bin2dec.py program.bin > instructions.txt

if errorlevel 1 goto error

echo.
echo ================================
echo       BUILD SUCCESSFUL!
echo ================================
echo.
echo Generated:
echo   program.elf
echo   program.bin
echo   instructions.txt
echo.

pause
exit /b 0

:error
echo.
echo ================================
echo          BUILD FAILED!
echo ================================
echo.
pause
exit /b 1
```
