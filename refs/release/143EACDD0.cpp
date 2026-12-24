// Starting point from Iblis-Resurrected, ReleaseAssert 0x14145FE30 (another build of the same source): right about what the function does, not about Debug's exact form.
// The int at +0x4, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000143EACDD0_Object
{
    char _unk0x00[0x4];
    int n4;                                    // +0x4
};

// 0x0000000143EACDD0
int sub_0000000143EACDD0(sub_0000000143EACDD0_Object* pCel)
{
#line 851 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(pCel);
    return pCel->n4;
}
