// Starting point from Iblis-Resurrected, ReleaseAssert 0x14034B240 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2PlayerDataStrc;

enum D2UnitType
{
    UNIT_PLAYER = 0
};

struct D2UnitStrc
{
    int dwUnitType;
    unsigned char padding[0x10 - sizeof(int)];
    D2PlayerDataStrc* pPlayerData;
};

// 0x00000001409F37A0
D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* ptUnit)
{
#line 4664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);

#line 4666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    return ptUnit->pPlayerData;
}
