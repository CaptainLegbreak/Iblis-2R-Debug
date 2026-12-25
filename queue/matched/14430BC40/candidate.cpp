// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014430BC40
void sub_000000014430BC40(long long nArg1, long long nArg2, int nArg3, unsigned char* pArg4, unsigned char* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = nArg3 << 1;
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        nLocal1 += pArg4[nLocal3];
        nLocal1 += pArg5[nLocal3];
    }
    int nLocal4 = (nLocal1 + (nLocal2 >> 1)) / nLocal2;
    for (int nLocal5 = 0; nLocal5 < nArg3; ++nLocal5)
    {
        memset((void*)nArg1, nLocal4, nArg3);
        nArg1 += nArg2;
    }
}
