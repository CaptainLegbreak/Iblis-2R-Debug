// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034F540 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char pad0000[0x5C];
    int nCurrentFramePrecise;
    int nPreviousFramePrecise;
};

// 0x00000001409FB8D0
bool UNITS_HasCrossedAnimationFrame(const D2UnitStrc* ptUnit, int nFrame)
{
#line 4168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    return (ptUnit->nPreviousFramePrecise >> 8) < nFrame &&
           (ptUnit->nCurrentFramePrecise >> 8) >= nFrame;
}
