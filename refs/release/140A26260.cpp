// Starting point from Iblis-2R, Release 0x1400B5960 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140A26260
#include "D2Assert.h"

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x124 - 0x04];
    unsigned int dwFlagEx;                  // 0x124
};

struct EventArgs_1400B5960
{
    int nEnable;        // 0x00
    int nUnused04;      // 0x04
    int nValue;         // 0x08
};

int sub_00000001400D8320(int nEvent, D2UnitStrc* pUnit, void* pArg, int nValue);
void sub_0000000140611CB0(int nEvent, D2UnitStrc* pUnit, void* pArg, int nValue);   // 0x0000000140611CB0
void sub_00000001400CF410(int nEvent, D2UnitStrc* pUnit, void* pArg, int nValue);
int sub_000000014006C1A0(D2UnitStrc* pUnit, int nUnused);

// Hands a unit event to the handler for the unit's type; for type 4 event 2 also sets or clears extended flag 2.
// 0x0000000140A26260
int sub_0000000140A26260(int nEvent, D2UnitStrc* pUnit, EventArgs_1400B5960* pArgs, int nValue, int nAltValue)
{
    D2_ASSERT(pUnit);

    switch (pUnit->dwUnitType)
    {
    case 0:
        return sub_00000001400D8320(nEvent, pUnit, pArgs, nValue);
    case 1:
        sub_0000000140611CB0(nEvent, pUnit, pArgs, nAltValue);
        break;
    case 2:
        sub_00000001400CF410(nEvent, pUnit, pArgs, nValue);
        return 1;
    case 4:
    {
        int nEnable = pArgs->nEnable;
        if (nEvent == 2)
        {
            sub_000000014006C1A0(pUnit, pArgs->nValue);
            if (nEnable)
                pUnit->dwFlagEx |= 2;
            else
                pUnit->dwFlagEx &= ~2u;
        }
        return 1;
    }
    }
    return 1;
}
