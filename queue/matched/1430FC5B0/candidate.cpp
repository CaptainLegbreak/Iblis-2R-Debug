// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    Mask = 0xFFFF,
};

// 0x00000001430FC5B0
void* sub_00000001430FC5B0(long long** pArg1, long long value)
{
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\draw_call.h"
    D2_ASSERT((value & Mask) == value);
    **pArg1 &= -281470681743361LL;
    **pArg1 |= (value & 0xFFFF) << 32;
    return pArg1;
}
