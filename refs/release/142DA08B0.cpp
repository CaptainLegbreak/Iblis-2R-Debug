// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034DF30 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc { unsigned char pad0000[0x128]; unsigned int dwFlagsEx; };
// 0x0000000142DA08B0
void UNITS_SetExtendedFlag00040000(D2UnitStrc* pUnit, int bSet)
{
    D2_ASSERT(pUnit);
    if (pUnit)
    {
        unsigned int dwFlagsEx = pUnit->dwFlagsEx;
        if (bSet)
           pUnit->dwFlagsEx = dwFlagsEx | 0x40000;
        else
           pUnit->dwFlagsEx = dwFlagsEx & ~0x40000u;
    }
}
