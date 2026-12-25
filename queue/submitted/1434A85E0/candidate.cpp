// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001434A83C0(int);   // 0x00000001434A83C0
int sub_00000001434AA0B0(void*, void*, void*, void*, void*, void*, void*, int, void*);   // 0x00000001434AA0B0

// 0x00000001434A85E0
int sub_00000001434A85E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5)
{
    if (!pArg5 || sub_00000001434A83C0(*pArg5))
        return 0;
    if (nArg4 < 0 || nArg4 > 0 && !pArg3)
    {
        *pArg5 = 1;
        return 0;
    }
    return sub_00000001434AA0B0((void*)"icudt58l-lang", pArg2, (void*)"Keys", nullptr, pArg1, pArg1, pArg3, nArg4, pArg5);
}
