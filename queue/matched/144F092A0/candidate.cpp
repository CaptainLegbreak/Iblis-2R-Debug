// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_144F092A0)(void*);
typedef void (*Fn_144F092A0_1)(void*, void*);

void* SInterlockedCompareExchangePointer(void*, void*, void*);   // 0x0000000144F09540
void sub_0000000144F09590();   // 0x0000000144F09590

// 0x0000000144F092A0
void sub_0000000144F092A0(void* pArg1, void* pArg2, void* pArg3, Fn_144F092A0 pArg4, Fn_144F092A0_1 pArg5, void* pArg6)
{
    void* pLocal1 = pArg4(pArg6);
    if (SInterlockedCompareExchangePointer(pArg2, pLocal1, pArg3) != pArg3)
        pArg5(pLocal1, pArg6);
    sub_0000000144F09590();
}
