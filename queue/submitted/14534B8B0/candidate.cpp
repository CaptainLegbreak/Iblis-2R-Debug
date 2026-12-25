// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_000000014534AE90(void*, int, int, void*, void*);   // 0x000000014534AE90

// 0x000000014534B8B0
int sub_000000014534B8B0(void* pArg1, int nArg2, int nArg3, void* pArg4, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg4);
    int nLocal2 = sub_000000014534AE90(pArg1, nArg2, nArg3, pArg4, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
