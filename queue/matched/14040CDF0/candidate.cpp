// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014040CDF0
void* sub_000000014040CDF0(long long nArg1, long long nArg2, long long nArg3, unsigned char nArg4)
{
    long long nLocal1 = nArg2 - nArg1;
    memcpy((void*)nArg3, (const void*)nArg1, nLocal1);
    return (void*)(nArg3 + nLocal1);
}
