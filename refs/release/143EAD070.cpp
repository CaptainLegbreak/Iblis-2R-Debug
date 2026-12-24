// Starting point from Iblis-Resurrected, ReleaseAssert 0x14145FD20 (another build of the same source): right about what the function does, not about Debug's exact form.
// The address of the object's member at +0x18, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000143EAD070_Object
{
    char _unk0x00[0x18];
    char a18[1];                                     // +0x18
};

// 0x0000000143EAD070
char* sub_0000000143EAD070(sub_0000000143EAD070_Object* ptCel)
{
#line 968 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\CelCmp.cpp"
    D2_ASSERT(ptCel);
    return ptCel->a18;
}
