// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;

void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0

// 0x0000000143320F30
void* sub_0000000143320F30(D2PoolLock** pArg1, D2PoolLock* mutex)
{
    *pArg1 = mutex;
    if (mutex)
        sub_000000014378F6B0(mutex);
    return pArg1;
}
