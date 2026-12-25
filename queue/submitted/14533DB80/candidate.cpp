// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014533DB80
void* sub_000000014533DB80(long long nArg1, long long nArg2)
{
    void* pLocal1 = nullptr;
    nArg2 *= nArg1;
    pLocal1 = sub_000000014533DA20((void*)nArg2);
    if (pLocal1)
        memset(pLocal1, 0, nArg2);
    return pLocal1;
}
