// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x00000001442DD730
void sub_00000001442DD730(long long nArg1, int nArg2, long long nArg3, int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        memcpy((void*)nArg3, (const void*)nArg1, 8);
        nArg1 += (long long)nArg2;
        nArg3 += (long long)nArg4;
    }
}
