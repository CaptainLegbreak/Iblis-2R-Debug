// Spins (0x14121BC10 with 1, a yield/sleep) until the flag at +0x450 is set. Written from the disassembly.

struct sub_000000014373A020_Self
{
    char _unk0x000[0x450];
    bool bReady;                                     // +0x450
};

void sub_000000014372F9E0(int nMilliseconds);   // 0x000000014372F9E0

// 0x000000014373A020
void sub_000000014373A020(sub_000000014373A020_Self* pSelf)
{
    while (!pSelf->bReady)
    {
        sub_000000014372F9E0(1);
    }
}
