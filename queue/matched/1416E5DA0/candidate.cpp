// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001416E5DA0
int sub_00000001416E5DA0(unsigned char* pArg1, long long nArg2, int nArg3)
{
    unsigned char* pLocal1 = pArg1;
    while ((unsigned long long)nArg2-- > 0)
    {
        int nLocal2 = (nArg3 ^ *pLocal1) * 0x1000193;
        ++pLocal1;
        nArg3 = nLocal2;
    }
    return nArg3;
}
