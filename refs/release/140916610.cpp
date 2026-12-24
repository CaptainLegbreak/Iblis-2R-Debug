// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F56A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The int at +0x28, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000140916610_Object
{
    char _unk0x00[0x28];
    int n28;                                    // +0x28
};

// 0x0000000140916610
int sub_0000000140916610(sub_0000000140916610_Object* hStatsList)
{
#line 3717 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList);
    return hStatsList->n28;
}
