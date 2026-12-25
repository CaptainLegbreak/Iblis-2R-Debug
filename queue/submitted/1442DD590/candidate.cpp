// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001442DD590
void sub_00000001442DD590(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5)
{
    for (int nLocal1 = 0; nLocal1 < nArg5; ++nLocal1)
    {
        memcpy((void*)nArg3, (const void*)nArg1, 32);
        nArg1 += (long long)nArg2;
        nArg3 += (long long)nArg4;
    }
}
