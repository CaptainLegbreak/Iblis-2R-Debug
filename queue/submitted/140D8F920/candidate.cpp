// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_00000001499D76B0[];   // 0x00000001499D76B0

// 0x0000000140D8F920
int sub_0000000140D8F920(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (nArg3 >= 574 && nArg3 <= 582)
    {
        int nLocal1 = nArg3 - 574;
        void* pLocal2 = (void*)((long long*)g_00000001499D76B0)[nLocal1];
        return ((int (*)(void*, void*, int, int, int, int))pLocal2)(pArg1, pArg2, nArg3, nArg4, nArg5, nArg6);
    }
    return 0;
}
