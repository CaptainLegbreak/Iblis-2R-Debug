// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000142ACCC10
void* sub_0000000142ACCC10(float* pArg1, float* pArg2, float* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
