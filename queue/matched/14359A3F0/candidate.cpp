// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

// 0x000000014359A3F0
void* sub_000000014359A3F0(void* destPtr, void* sourcePtr, int count)
{
    if (count != 0)
        return memcpy(destPtr, sourcePtr, (unsigned long long)(unsigned int)count);
}
