// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B896EC0[];   // 0x000000014B896EC0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void sub_0000000144B0CCA0(void*, void*);   // 0x0000000144B0CCA0
void sub_0000000144B0CF10(void*, void*);   // 0x0000000144B0CF10

// 0x0000000144B0C5E0
void sub_0000000144B0C5E0(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000144A39C40(pArg4, nArg1);
    if (sub_000000014066A300(pArg2, g_000000014B896EC0))
    {
        sub_0000000144B0CCA0(pArg4, pArg2);
    }
    if (pArg3)
    {
        sub_0000000144B0CF10(pArg4, pArg3);
    }
}
