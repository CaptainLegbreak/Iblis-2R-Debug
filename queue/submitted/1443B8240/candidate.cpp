// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B8A15F0;   // 0x000000014B8A15F0
extern void* g_000000014B8A15F8;   // 0x000000014B8A15F8

// 0x00000001443B8240
void sub_00000001443B8240(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 1)
    {
        ((void (*)(void*, void*, int))g_000000014B8A15F8)(pArg1, pArg2, nArg3);
        return;
    }
    ((void (*)(void*, void*, int))g_000000014B8A15F0)(pArg1, pArg2, nArg3);
}
