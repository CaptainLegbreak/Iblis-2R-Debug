// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001434287F0
int sub_00000001434287F0(void* pArg1, int* pArg2, int* pArg3)
{
    int* pLocal1 = pArg2;
    int* pLocal2 = pArg3;
    int nLocal3 = *pLocal1 < *pLocal2 ? -1 : *pLocal1 == *pLocal2 ? 0 : 1;
    return nLocal3;
}
