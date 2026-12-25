// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int bcVSPrintf(void*, void*, void*, void*);   // 0x0000000143782830

// 0x00000001435A02C0
int sub_00000001435A02C0(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = bcVSPrintf(pArg1, (void*)48, pArg2, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
