// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034FD50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Bit 6 of the flags at +0x124, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_00000001409F44C0_Object
{
    char _unk0x000[0x124];
    unsigned int dwFlags124;                     // +0x124
};

// 0x00000001409F44C0
unsigned int sub_00000001409F44C0(sub_00000001409F44C0_Object* pObject)
{
    D2_ASSERT(pObject);
    if (!pObject)
        return 0;
    return (pObject->dwFlags124 >> 6) & 1;
}
