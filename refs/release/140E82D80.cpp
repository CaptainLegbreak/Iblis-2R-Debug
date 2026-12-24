// Starting point from Iblis-2R, Release 0x14038D2A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// An object unit whose object type has flag bit 0 set at +0x127: runs 0x140262540 on it, sets unit flag bit 0,
// calls 0x140238380 with 0, then clears the object data's +0x18 to -1.
#include "D2Assert.h"

struct ObjectTxt_14038D2A0
{
    char pad000[0x127];
    unsigned char nFlags127;   // +0x127
};

struct ObjectData_14038D2A0
{
    ObjectTxt_14038D2A0* pObjectTxt;   // +0x00
    char pad008[0x10];
    int n18;                           // +0x18
};

struct D2UnitStrc
{
    int dwUnitType;                         // +0x00
    char pad004[0xC];
    ObjectData_14038D2A0* pObjectData;      // +0x10
    char pad018[0x10C];
    unsigned int dwFlagEx;                  // +0x124
};

void sub_0000000140A81DE0(D2UnitStrc* pUnit);   // 0x0000000140A81DE0
void sub_00000001409F82D0(D2UnitStrc*, int); // 0x00000001409F82D0

// 0x0000000140E82D80
void sub_0000000140E82D80(void* pGame, D2UnitStrc* pUnit)
{
    if (pUnit->dwUnitType != 2 || !(pUnit->pObjectData->pObjectTxt->nFlags127 & 1))
        return;

    sub_0000000140A81DE0(pUnit);
    pUnit->dwFlagEx |= 1;
    sub_00000001409F82D0(pUnit, 0);
    D2_ASSERT(pUnit->dwUnitType == 2);
    pUnit->pObjectData->n18 = -1;
}
