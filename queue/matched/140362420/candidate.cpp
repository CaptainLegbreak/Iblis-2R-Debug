// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000140362420
int sub_0000000140362420(void* pArg1, void* pArg2, void* pArg3, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg3);
    int nLocal2 = bcVSNPrintf(pArg1, pArg2, pArg3, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
