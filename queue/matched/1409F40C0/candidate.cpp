#include "D2Assert.h"

enum
{
    UNIT_ROOMTILE = 5,
};

struct UNIT
{
    int eType;                              // 0x00
    char _unk0x04[0x74];
    void* pRoomTileData;                    // 0x78
};

// 0x00000001409F40C0
void* UnitGetRoomTileData(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_ROOMTILE);
    return ptUnit->pRoomTileData;
}
