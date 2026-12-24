// Starting point from Iblis-Resurrected, ReleaseAssert 0x14107D4D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Prism streaming engine: stores the owner and two settings, asserting the level is at most 3. Written from the
// disassembly.
#include "D2Assert.h"

struct sub_000000014327C100_Object
{
    char _unk0x00[0x8];
    void* pOwner;                                    // +0x08
    char _unk0x10[0x4C];
    unsigned int nLevel;                             // +0x5C
    int nValue;                                      // +0x60
};

// 0x000000014327C100
void sub_000000014327C100(sub_000000014327C100_Object* pObject, void* pOwner, int nValue, unsigned int nLevel)
{
    pObject->pOwner = pOwner;
    pObject->nValue = nValue;
    pObject->nLevel = nLevel;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\util\\streaming_engine.cpp"
    D2_ASSERT(m_frameCount <= pmMaxFrameCount);
}
