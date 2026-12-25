// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x0000000143958270
void* sub_0000000143958270(int nArg1, unsigned long long* pArg2, int* pArg3, unsigned char** pArg4)
{
    while (*pArg3 < nArg1)
    {
        *pArg2 = *pArg2 << 8 | (unsigned long long)(unsigned int)**pArg4;
        ++*pArg4;
        *pArg3 += 8;
    }
    *pArg3 -= nArg1;
    return (void*)(*pArg2 >> *pArg3 & (long long)((1 << nArg1) - 1));
}
