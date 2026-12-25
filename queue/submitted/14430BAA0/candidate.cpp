// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014430BAA0
void sub_000000014430BAA0(long long nArg1, long long nArg2, int nArg3, void* pArg4, unsigned char* pArg5)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < nArg3; ++nLocal2)
    {
        nLocal1 += pArg5[nLocal2];
    }
    int nLocal3 = (nLocal1 + (nArg3 >> 1)) / nArg3;
    for (int nLocal4 = 0; nLocal4 < nArg3; ++nLocal4)
    {
        memset((void*)nArg1, nLocal3, nArg3);
        nArg1 += nArg2;
    }
}
