// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DA20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

// The current shared layout has not named the mirror slot at 0x60.
struct D2UnitStrc
{
    unsigned char pad0[0x5C];
    int nSeqCurrentFramePrecise;
    int nSeqCurrentFrameMirror;
};

// 0x00000001409F5610
void UNITS_SetCurrentSequenceFrame(D2UnitStrc* hUnit, int nFrame)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    const int nPreciseFrame = static_cast<int>(static_cast<unsigned int>(nFrame) << 8);
    hUnit->nSeqCurrentFramePrecise = nPreciseFrame;
    hUnit->nSeqCurrentFrameMirror = nPreciseFrame;
}

