// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403277E0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Drlg.cpp: bit 0 of the level's flags (+0x110), asserting the level. Written from the disassembly.
#include "D2Assert.h"

struct D2DrlgLevelStrc
{
    char _unk0x000[0x110];
    unsigned int dwFlags;                            // +0x110
};

// 0x00000001409A7A30
unsigned int sub_00000001409A7A30(D2DrlgLevelStrc* ptDrlg)
{
#line 1213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlg);
    return ptDrlg->dwFlags & 1;
}
