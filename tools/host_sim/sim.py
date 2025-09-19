# Simple host simulation of mailbox behavior (no QEMU)
import time
from pathlib import Path

SHM = Path('/tmp/hyperrtos_shm.bin')
def init():
    SHM.write_bytes(b'\x00'*4096)

def send(msg: bytes):
    with SHM.open('r+b') as f:
        f.seek(0)
        f.write(len(msg).to_bytes(4,'little'))
        f.write(msg)

def recv():
    with SHM.open('r+b') as f:
        f.seek(0)
        l = int.from_bytes(f.read(4),'little')
        if l==0: return None
        return f.read(l)

if __name__=='__main__':
    init()
    send(b'hello from host')
    print('recv:', recv())
