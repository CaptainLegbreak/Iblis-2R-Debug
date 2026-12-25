// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014037FC40
void* sub_000000014037FC40(int* pArg1, int* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}
