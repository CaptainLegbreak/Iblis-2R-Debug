// Starting point from Iblis-Resurrected, ReleaseAssert 0x140A10520 (another build of the same source): right about what the function does, not about Debug's exact form.
// True when the pointer at +0x08 is null, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_00000001419D8B10_Object
{
    void* p00;                                       // +0x00
    void* p08;                                       // +0x08
};

// 0x00000001419D8B10
bool sub_00000001419D8B10(sub_00000001419D8B10_Object* hIndex)
{
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    return hIndex->p08 == nullptr;
}
