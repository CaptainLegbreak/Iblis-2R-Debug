// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void sub_000000014196A820(int, void*, void*);   // 0x000000014196A820
int sub_00000001436F0B20(int);   // 0x00000001436F0B20

// 0x0000000141969EA0
void sub_0000000141969EA0(void* pArg1, ...)
{
    if (sub_00000001436F0B20(20))
    {
        va_list pLocal1;
        va_start(pLocal1, pArg1);
        sub_000000014196A820(0, pArg1, pLocal1);
        va_end(pLocal1);
    }
}
