// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001409DCD40
void sub_00000001409DCD40(int* pArg1, int* pArg2)
{
    int nLocal1 = *pArg2;
    int nLocal2 = -*pArg1;
    int nLocal3 = nLocal1 * nLocal1 + nLocal2 * nLocal2;
    while (nLocal3 > 3)
    {
        nLocal1 /= 2;
        nLocal2 /= 2;
        nLocal3 = nLocal1 * nLocal1 + nLocal2 * nLocal2;
    }
    *pArg1 = nLocal1;
    *pArg2 = nLocal2;
}
