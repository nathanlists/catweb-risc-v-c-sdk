.section .text.init
.globl _start

_start:
    lui sp, 0xA0
    call main
    ebreak
