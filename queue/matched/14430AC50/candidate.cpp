// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014430AC50
void sub_000000014430AC50(unsigned char* pArg1, long long nArg2, int nArg3, unsigned char* pArg4)
{
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[nLocal1] = (unsigned char)(pArg4[nLocal1] + pArg4[nLocal1 + 1] + 1 >> 1);
        pArg1[nArg2 + (long long)nLocal1] = (unsigned char)(pArg4[nLocal1] + pArg4[nLocal1 + 1] * 2 + pArg4[nLocal1 + 2] + 2 >> 2);
    }
    int nLocal2 = 2;
    for (int nLocal3 = nArg3 - 2; nLocal2 < nArg3; nLocal2 += 2, --nLocal3)
    {
        memcpy((void*)((long long)pArg1 + (long long)nLocal2 * nArg2), (const void*)((long long)pArg1 + (long long)(nLocal2 >> 1)), nLocal3);
        memset((void*)((long long)pArg1 + (long long)nLocal2 * nArg2 + (long long)nLocal3), pArg4[nArg3 - 1], nArg3 - nLocal3);
        memcpy((void*)((long long)pArg1 + (long long)(nLocal2 + 1) * nArg2), (const void*)((long long)pArg1 + nArg2 + (long long)(nLocal2 >> 1)), nLocal3);
        memset((void*)((long long)pArg1 + (long long)(nLocal2 + 1) * nArg2 + (long long)nLocal3), pArg4[nArg3 - 1], nArg3 - nLocal3);
    }
}
