// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_000000014B8A1070;   // 0x000000014B8A1070
extern void* g_000000014B8A1080;   // 0x000000014B8A1080

// 0x00000001444A8210
void sub_00000001444A8210(int nArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (nArg1)
    {
        ((void (*)(void*, void*, int))g_000000014B8A1070)(pArg2, pArg3, nArg4);
        return;
    }
    ((void (*)(void*, void*, int))g_000000014B8A1080)(pArg2, pArg3, nArg4);
}
