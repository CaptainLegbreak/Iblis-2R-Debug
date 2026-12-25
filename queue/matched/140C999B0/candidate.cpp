// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140C999B0;
struct Object_140C999B0
{
    char _unk0x00[0x158];
    void* p158;                             // 0x158
};

// 0x0000000140C999B0
void sub_0000000140C999B0(Object_140C999B0* pArg1, void* pArg2)
{
    Object_140C999B0* ptUnit = pArg1;
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    ptUnit->p158 = pArg2;
}
