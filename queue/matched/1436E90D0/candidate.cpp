// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_00000001436E9120(void*, void*);   // 0x00000001436E9120

// 0x00000001436E90D0
void sub_00000001436E90D0(void* pArg1, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    sub_00000001436E9120(pArg1, pLocal1);
    va_end(pLocal1);
}
