// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void pmLogV(void*, unsigned char, void*, void*, int, void*, void*);   // 0x0000000143280900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143280880
void sub_0000000143280880(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg6);
    pmLogV(pArg1, nArg2, pArg3, pArg4, nArg5, pArg6, pLocal1);
    va_end(pLocal1);
}
