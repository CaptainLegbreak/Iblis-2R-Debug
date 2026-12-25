// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001439A1C00
void* sub_00000001439A1C00(void* pArg1, int nArg2, unsigned long long* pArg3, int* pArg4, unsigned char** pArg5)
{
    while (*pArg4 < nArg2)
    {
        *pArg3 = *pArg3 << 8 | (unsigned long long)(unsigned int)**pArg5;
        ++*pArg5;
        *pArg4 += 8;
    }
    *pArg4 -= nArg2;
    return (void*)(*pArg3 >> *pArg4 & (long long)((1 << nArg2) - 1));
}
