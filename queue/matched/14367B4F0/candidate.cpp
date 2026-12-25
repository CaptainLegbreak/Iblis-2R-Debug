// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x000000014367B4F0
unsigned char sub_000000014367B4F0(void* pArg1, long long nArg2)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    unsigned long long nLocal2 = strlen((const char*)nArg2);
    if (nLocal2 < nLocal1)
        return 0;
    if (!sub_000000014369FAA0(pArg1, (void*)(nArg2 + nLocal2 - nLocal1)))
        return 0;
    if (nLocal2 == nLocal1)
        return 1;
    if (*(char*)((char*)(nArg2 + nLocal2 - nLocal1) - 1) == 46)
        return 1;
    return 0;
}
