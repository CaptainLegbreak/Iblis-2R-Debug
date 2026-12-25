// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014430B8E0
void sub_000000014430B8E0(long long nArg1, long long nArg2, int nArg3, void* pArg4, unsigned char* pArg5)
{
    for (int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        memset((void*)nArg1, pArg5[nLocal1], nArg3);
        nArg1 += nArg2;
    }
}
