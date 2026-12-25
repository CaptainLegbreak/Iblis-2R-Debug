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

// 0x00000001409FC6E0
unsigned int UnitGetPortalFlags(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 4685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_PLAYER);
    return ptUnit->uTypeData.pPlayerData->dwPortalFlags;
}
