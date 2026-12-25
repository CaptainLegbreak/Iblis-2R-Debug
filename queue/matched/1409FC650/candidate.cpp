#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};

struct D2PlayerDataStrc
{
    char _unk0x00[0x78];
    unsigned int dwPortalFlags;             // 0x78
};

struct UNIT
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        D2PlayerDataStrc* pPlayerData;
    } uTypeData;                              // 0x10
};

// 0x00000001409FC650
void UnitSetPortalFlags(UNIT* hUnit, unsigned int dwPortalFlags)
{
    UNIT* ptUnit = hUnit;
#line 4675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    ptUnit->uTypeData.pPlayerData->dwPortalFlags = dwPortalFlags;
}
