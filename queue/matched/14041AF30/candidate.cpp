// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014041AF30
void* sub_000000014041AF30(short* pArg1, short* pArg2, short* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
