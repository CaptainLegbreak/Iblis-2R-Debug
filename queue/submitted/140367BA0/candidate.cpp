// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

int sub_0000000140367B40(void*, void*, void*, void*);   // 0x0000000140367B40

// 0x0000000140367BA0
int sub_0000000140367BA0(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    int nLocal2 = sub_0000000140367B40(pArg1, pArg2, nullptr, pLocal1);
    va_end(pLocal1);
    return nLocal2;
}
