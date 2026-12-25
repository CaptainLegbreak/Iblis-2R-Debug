// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C99A20;
struct Object_140C99A20
{
    char _unk0x00[0x158];
    void* p158;                             // 0x158
};

// 0x0000000140C99A20
void* sub_0000000140C99A20(Object_140C99A20* pArg1)
{
    Object_140C99A20* ptUnit = pArg1;
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    return ptUnit->p158;
}
