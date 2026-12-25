// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B8A0EC8;   // 0x000000014B8A0EC8
void sub_00000001443B8240(void*, void*, int, int);   // 0x00000001443B8240

// 0x00000001443B8440
void sub_00000001443B8440(int nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    if (!nArg1)
    {
        sub_00000001443B8240(pArg2, pArg3, nArg4, nArg5);
        return;
    }
    ((void (*)(void*, void*, int, int))g_000000014B8A0EC8)(pArg2, pArg3, nArg4, nArg1);
}
