// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144353BF0(void*, int, void*, int, void*, void*);   // 0x0000000144353BF0

// 0x00000001443537F0
int sub_00000001443537F0(void* pArg1, int nArg2, void* pArg3, int nArg4, int* pArg5)
{
    int nLocal1;
    sub_0000000144353BF0(pArg1, nArg2, pArg3, nArg4, pArg5, &nLocal1);
    return *pArg5 - (nLocal1 * nLocal1 >> 4);
}
