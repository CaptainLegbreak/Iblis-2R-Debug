// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x0000000143511090
int sub_0000000143511090(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)0x1000, pArg2, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
