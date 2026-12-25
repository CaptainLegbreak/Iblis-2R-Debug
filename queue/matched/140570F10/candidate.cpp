// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x0000000140570F10
void* sub_0000000140570F10(long long nArg1, long long nArg2, unsigned char nArg3)
{
    if ((unsigned long long)nArg2 <= 0)
        return (void*)nArg1;
    memset((void*)nArg1, nArg3, nArg2);
    return (void*)(nArg1 + nArg2);
}
