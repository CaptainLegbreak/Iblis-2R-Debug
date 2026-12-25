// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145348C00
int sub_0000000145348C00(void* pArg1, unsigned int* pArg2, unsigned int* pArg3)
{
    unsigned int nLocal1 = *pArg2;
    unsigned int nLocal2 = *pArg3;
    if (nLocal1 < nLocal2)
        return -1;
    else if (nLocal1 == nLocal2)
        return 0;
    else
        return 1;
}
