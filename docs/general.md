# General Documentation for the SDK
## Introduction
To program on the RISC-V VM, you must either have knowledge in RISC-V assembly (GCC syntax) or bare metal C. Here is some guides to bare-metal
programming if you are unfamilliar:

C tutorial: https://www.w3schools.com/c/
Bare-metal programming tutorial: https://www.youtube.com/playlist?list=PLERTijJOmYrDiiWd10iRHY0VRHdJwUH4g

## Memory

The PC starts at address 0x0, and the stack grows downward from address 0xA0000 (655360). 

VGA memory starts at address 0xB0000, 960 bytes of VGA text memory and the rest reserved for future pixel displays.
