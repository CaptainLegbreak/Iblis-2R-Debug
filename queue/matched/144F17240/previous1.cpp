// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144F17600(int, int);   // 0x0000000144F17600

// 0x0000000144F17240
void sub_0000000144F17240(int nArg1, int* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    int nLocal1 = sub_0000000144F17600(nArg1, 5) + (*pArg2 & nArg3 | ~*pArg2 & nArg4) + *pArg6 + 0x5A827999;
    int nLocal2 = *pArg5;
    *pArg5 = nLocal2 + nLocal1;
    *pArg2 = sub_0000000144F17600(*pArg2, 30);
    *pArg6 = 0;
}
