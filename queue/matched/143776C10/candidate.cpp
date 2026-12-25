// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* bcStrNCopy(void*, void*, void*, void*);   // 0x0000000143776AD0

// 0x0000000143776C10
void* sub_0000000143776C10(long long nArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = strlen((const char*)nArg1);
    nArg2 = (unsigned long long)(nArg2 > nLocal1 ? (void*)(nArg2 - nLocal1) : nullptr);
    return (void*)(nLocal1 + (long long)bcStrNCopy((void*)(nArg1 + nLocal1), (void*)nArg2, pArg3, pArg4));
}
