// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143412510(void*, int, void*, int, int, void*);   // 0x0000000143412510
char sub_0000000143415940(int);   // 0x0000000143415940

// 0x0000000143412270
int sub_0000000143412270(void* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5, int* pArg6)
{
    if (!pArg6 || sub_0000000143415940(*pArg6))
        return 0;
    if (!pArg1 || nArg2 < -1 || !pArg3 || nArg4 < -1)
    {
        *pArg6 = 1;
        return 0;
    }
    return sub_0000000143412510(pArg1, nArg2, pArg3, nArg4, nArg5 | 0x10000, pArg6);
}
