# catweb-risc-v-c-sdk
SDK for writing programs for the CatWeb RV32I emulator with C.

NOTE: To compile correctly, you must first install the [xPack GNU RISC-V Embedded GCC v15.2.0-1](https://github.com/xpack-dev-tools/riscv-none-elf-gcc-xpack/releases/) for Windows, or install gcc-riscv64-linux-gnu on your CLI for Linux/macOS.

## Steps for compilation

1. Write your C code in "main.c". Note it only supports <stdint.h>, <stddef.h>, <stdbool.h>, <stdarg.h>, <limits.h>, and <float.h>, including a custom <stdio.h> that writes to VGA memory.
2. Execute build.bat.
3. Copy the contents from instructions.txt to [vm.oscat.rbx/enter on CatWeb.](https://www.roblox.com/games/start?placeId=16855862021&launchData=vm.oscat.rbx/enter)
4. Click the "Assemble" button and watch your program execute.

## Bonus for debugging

Use [CPUlator](https://cpulator.01xz.net/?sys=rv32) and load the .elf file to compare side by side.
