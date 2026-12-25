// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_000000014196A820(int, void*, void*);   // 0x000000014196A820

// 0x0000000141969E50
void sub_0000000141969E50(void* pArg1, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg1);
    sub_000000014196A820(0, pArg1, pLocal1);
    va_end(pLocal1);
}
