// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct UNIT;

D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F8700(void*);   // 0x00000001409F8700
int sub_0000000140A651C0(void*, float, unsigned char);   // 0x0000000140A651C0
void sub_0000000140C9A590(void*, void*, void*);   // 0x0000000140C9A590
void sub_0000000140C9B0C0(void*, void*);   // 0x0000000140C9B0C0

// 0x0000000140C9B210
int sub_0000000140C9B210(void* ptGame, UNIT* pArg2)
{
#line 1702 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    sub_0000000140C9B0C0(ptGame, pArg2);
    int nLocal2;
    if (!sub_0000000140A651C0(pArg2, 1.0f, 1))
        nLocal2 = 2;
    else
        nLocal2 = 1;
    if (sub_00000001409F8700(pArg2))
        sub_0000000140C9A590(ptGame, pArg2, nullptr);
    return nLocal2;
}
