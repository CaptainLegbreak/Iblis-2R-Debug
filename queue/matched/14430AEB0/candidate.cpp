// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014430AEB0
void sub_000000014430AEB0(unsigned char* pArg1, long long nArg2, int nArg3, unsigned char* pArg4)
{
    unsigned char nLocal1 = pArg4[nArg3 - 1];
    unsigned char* pLocal2 = pArg1;
    int nLocal3 = 0;
    for (; nLocal3 < nArg3 - 1; ++nLocal3)
    {
        pArg1[nLocal3] = (unsigned char)(pArg4[nLocal3] + pArg4[nLocal3 + 1] * 2 + pArg4[nLocal3 + 2] + 2 >> 2);
    }
    pArg1[nArg3 - 1] = nLocal1;
    pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
    nLocal3 = 1;
    for (int nLocal4 = nArg3 - 2; nLocal3 < nArg3; ++nLocal3, --nLocal4)
    {
        memcpy(pArg1, (const void*)((long long)pLocal2 + (long long)nLocal3), nLocal4);
        memset((void*)((long long)pArg1 + (long long)nLocal4), nLocal1, nLocal3 + 1);
        pArg1 = (unsigned char*)((long long)pArg1 + nArg2);
    }
}
