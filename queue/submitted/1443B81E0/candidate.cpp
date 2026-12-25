// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1443B81E0)(void*, void*, int);

extern Fn_1443B81E0 g_000000014B8A15C0;   // 0x000000014B8A15C0
void sub_00000001443580A0(void*, void*, int);   // 0x00000001443580A0

// 0x00000001443B81E0
void sub_00000001443B81E0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 1)
    {
        g_000000014B8A15C0(pArg1, pArg2, nArg3);
        return;
    }
    sub_00000001443580A0(pArg1, pArg2, nArg3);
}
