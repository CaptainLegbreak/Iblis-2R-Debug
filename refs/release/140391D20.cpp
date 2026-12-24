// Starting point from Iblis-2R, Release 0x140236BE0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

typedef unsigned short uint16_t;

struct D2StaticPathStrc
{
    char unk0x00[0x10];
    uint16_t nX;                          // 0x10
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x00
    char unk0x04[0x38 - 0x04];
    D2StaticPathStrc* pStaticPath;          // 0x38
};

// 0x0000000140391D20
int sub_0000000140391D20(D2UnitStrc* hUnit)
{
#line 1706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(hUnit);
    D2_ASSERT(hUnit->dwUnitType != 5);
    return hUnit->pStaticPath->nX;
}
