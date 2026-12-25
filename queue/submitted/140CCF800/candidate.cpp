// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
int sub_0000000140CCF5C0(void*, void*, unsigned int, unsigned int, void*, void*);   // 0x0000000140CCF5C0

// 0x0000000140CCF800
int sub_0000000140CCF800(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int* pArg6)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000140CCF5C0(pArg2, &pArg3, nArg4, nArg5, &nLocal1, pArg6);
    if (nLocal2 == 0)
        nLocal2 = sub_0000000140BE5600(pArg1, pArg2, pArg3, nLocal1, nArg4, nArg5, 0, *pArg6);
    return nLocal2;
}
