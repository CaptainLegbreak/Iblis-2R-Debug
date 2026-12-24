// Starting point from Iblis-Resurrected, ReleaseAssert 0x140A126A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// True when the pointer at +0x28 is null, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_00000001419D8AB0_Object
{
    char _unk0x00[0x28];
    void* p28;                                       // +0x28
};

// 0x00000001419D8AB0
bool sub_00000001419D8AB0(sub_00000001419D8AB0_Object* hIndex)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    return hIndex->p28 == nullptr;
}
