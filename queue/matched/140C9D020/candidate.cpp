// The 1.14d version in Iblis-Codex: same name.
#include "D2Assert.h"

struct D2PlayerDataStrc
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct UNIT
{
    char _unk0x00[0x10];
    D2PlayerDataStrc* uTypeData;            // 0x10
};

// 0x0000000140C9D020
int SUNIT_GetTrackedSummonGUID(UNIT* hUnit)
{
#line 2539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* ptUnit = hUnit;
    return ptUnit->uTypeData->n94;
}
