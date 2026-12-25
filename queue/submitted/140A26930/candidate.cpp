// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_0000000140A26760(void*, int, int, int, int, void*, int, void*, void*);   // 0x0000000140A26760

// 0x0000000140A26930
void sub_0000000140A26930(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6, int nArg7, void* pArg8, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg8);
    sub_0000000140A26760(pArg1, nArg2, nArg3, nArg4, nArg5, pArg6, nArg7, pArg8, pLocal1);
    va_end(pLocal1);
}
