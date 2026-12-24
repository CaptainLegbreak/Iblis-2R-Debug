// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DB10 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc { unsigned char pad0000[0x124]; unsigned int dwFlags; };
// 0x00000001409F4780
void UNITS_SetUnitFlag04(D2UnitStrc* pUnit, int bSet)
{
    D2_ASSERT(pUnit);
    if (pUnit)
    {
        unsigned int dwFlags = pUnit->dwFlags;
        if (bSet)
           pUnit->dwFlags = dwFlags | 0x04;
        else
           pUnit->dwFlags = dwFlags & ~0x04u;
    }
}
