// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000144B3F400
int sub_0000000144B3F400(unsigned char* pArg1, long long nArg2, int nArg3)
{
    unsigned char* pLocal1 = pArg1;
    while (nArg2-- != 0)
    {
        int nLocal2 = *pLocal1;
        ++pLocal1;
        nArg3 ^= nLocal2;
        nArg3 *= 0x1000193;
    }
    return nArg3;
}
