// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409D1500
void sub_00000001409D1500(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg1;
    int nLocal2 = *pArg2;
    *pArg1 = nLocal1 - nLocal2 << 4;
    *pArg2 = nLocal2 + nLocal1 << 3;
}
