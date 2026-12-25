// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000145812290
int sub_0000000145812290(unsigned int* pArg1)
{
    *pArg1 ^= *pArg1 << 3;
    *pArg1 = (*pArg1 >> 5) + *pArg1;
    *pArg1 ^= *pArg1 << 4;
    *pArg1 = (*pArg1 >> 17) + *pArg1;
    *pArg1 ^= *pArg1 << 25;
    *pArg1 = (*pArg1 >> 6) + *pArg1;
    return *pArg1;
}
