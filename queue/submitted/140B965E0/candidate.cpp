// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_0000000140B9AB30(int, void*, ...);   // 0x0000000140B9AB30

// 0x0000000140B965E0
void sub_0000000140B965E0(int nArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    sub_0000000140B9AB30(nArg1, pArg2, pLocal1);
    va_end(pLocal1);
}
