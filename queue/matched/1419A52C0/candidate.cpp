// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419A52C0
int sub_00000001419A52C0(void* pArg1, unsigned long long nArg2)
{
    unsigned int nLocal1 = 0;
    while (nArg2 != 0)
    {
        nLocal1 += nArg2 & 1;
        nArg2 >>= 1;
    }
    return nLocal1;
}
