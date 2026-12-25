// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_0000000143544800(void*);   // 0x0000000143544800
void sub_00000001437C65F0(void*, void*, void*);   // 0x00000001437C65F0

// 0x0000000143545AF0
void sub_0000000143545AF0(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    sub_0000000143544800(pArg1);
    sub_00000001437C65F0(pArg1, pArg2, pLocal1);
    va_end(pLocal1);
}
