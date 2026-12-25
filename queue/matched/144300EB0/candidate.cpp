// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000144300EB0
void sub_0000000144300EB0(long long nArg1, long long nArg2, long long nArg3, long long nArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, int nArg9, int nArg10)
{
    for (int nLocal1 = nArg10; nLocal1 > 0; --nLocal1)
    {
        memcpy((void*)nArg3, (const void*)nArg1, nArg9);
        nArg1 += nArg2;
        nArg3 += nArg4;
    }
}
