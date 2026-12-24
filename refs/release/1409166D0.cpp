// Starting point from Iblis-Resurrected, ReleaseAssert 0x1402F56E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The int at +0x2C, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_00000001409166D0_Object
{
    char _unk0x00[0x2C];
    int n2C;                                    // +0x2C
};

// 0x00000001409166D0
int sub_00000001409166D0(sub_00000001409166D0_Object* hStatsList)
{
#line 3736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList);
    return hStatsList->n2C;
}
