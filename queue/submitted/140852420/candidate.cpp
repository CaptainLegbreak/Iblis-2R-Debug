// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140852360(unsigned char, void*, void*, void*, void*, int, int, void*, int, void*);   // 0x0000000140852360

// 0x0000000140852420
void sub_0000000140852420(unsigned char nArg1, void* pArg2, int* pArg3, int* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    if (nArg6 != 0)
    {
        int nLocal1 = 0;
        int nLocal2 = 0;
        sub_0000000140852360(nArg1, pArg2, &nLocal1, &nLocal2, pArg5, 0, 0, pArg7, 128, pArg8);
        *pArg3 = nLocal1 * nArg6 / 128 + *pArg3;
        *pArg4 = nLocal2 * nArg6 / 128 + *pArg4;
    }
}
