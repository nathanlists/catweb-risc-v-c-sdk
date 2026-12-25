.section .text.init
.globl _start

_start:
    lui sp, 0xA0
    call main
    ebreak

/*
Add main function if you are writing in Assembly
*/
