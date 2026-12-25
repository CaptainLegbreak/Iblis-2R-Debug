// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141963070(void*, void*, ...);   // 0x0000000141963070
void sub_0000000141963310(void*, void*, ...);   // 0x0000000141963310

// 0x000000014196A760
void sub_000000014196A760(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        sub_0000000141963070(pArg1, (void*)"%s", pArg2);
        return;
    }
    sub_0000000141963310(pArg1, (void*)"%s", pArg2);
}
