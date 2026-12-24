// Starting point from Iblis-Resurrected, ReleaseAssert 0x141161200 (another build of the same source): right about what the function does, not about Debug's exact form.
// ngdp.cpp: the int at +0x44, asserting the pointer at +0x10.
#include "D2Assert.h"

struct sub_0000000143507D10_Object
{
    char _unk0x00[0x10];
    void* p10;                                       // +0x10
    char _unk0x18[0x2C];
    int n44;                                         // +0x44
};

// 0x0000000143507D10
int sub_0000000143507D10(sub_0000000143507D10_Object* pObject)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\TACT\\ngdp.cpp"
    D2_ASSERT(is_open());
    return pObject->n44;
}
