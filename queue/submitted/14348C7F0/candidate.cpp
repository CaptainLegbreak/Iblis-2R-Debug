// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014348C7F0
unsigned char sub_000000014348C7F0(unsigned short* pArg1, unsigned short* pArg2, int nArg3)
{
    do
    {
        int nLocal1 = *pArg1;
        int nLocal2 = *pArg2;
        ++pArg2;
        ++pArg1;
        if (nLocal1 != nLocal2)
            return 0;
        --nArg3;
    } while (nArg3 > 0);
    return 1;
}
