// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140C5EBF0(void*, unsigned char);   // 0x0000000140C5EBF0

// 0x0000000140C5B490
unsigned char sub_0000000140C5B490(unsigned char* pArg1, unsigned char* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000140C5EBF0(&nArg3, *pArg1))
            return 0;
    }
    return 1;
}
