// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014161CBD0
void* sub_000000014161CBD0(long long nArg1, int nArg2, unsigned char nArg3)
{
    if (nArg2 <= 0)
        return (void*)nArg1;
    memset((void*)nArg1, nArg3, nArg2);
    return (void*)(nArg1 + (long long)nArg2);
}
