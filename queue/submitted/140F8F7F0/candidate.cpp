// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000140F8F7F0
int sub_0000000140F8F7F0(long long nArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 & 0x40 && (unsigned long long)(unsigned int)nArg3 != nArg1)
        nArg2 &= -65;
    return nArg2;
}
