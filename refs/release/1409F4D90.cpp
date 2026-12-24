// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B4E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The int at +0x30, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_00000001409F4D90_Object
{
    char _unk0x00[0x30];
    int n30;                                    // +0x30
};

// 0x00000001409F4D90
int sub_00000001409F4D90(sub_00000001409F4D90_Object* hUnit)
{
#line 812 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->n30;
}
