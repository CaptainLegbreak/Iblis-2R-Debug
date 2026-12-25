#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0xA8];
    void* pUnitSfxData;                     // 0xA8
};

// 0x00000001409F53D0
void UnitSetSfxData(UNIT* hUnit, void* pUnitSfxData)
{
#line 1037 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->pUnitSfxData = pUnitSfxData;
}
