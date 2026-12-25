#include "D2Assert.h"

enum
{
    UNIT_OBJECT = 2,
};

struct ObjectData
{
    char _unk0x00[0x18];
    unsigned int dwOperateGUID;             // 0x18
};

struct UNIT
{
    int eType;                              // 0x00
    char _unk0x04[0xC];
    union
    {
        ObjectData* pObjectData;
    } uTypeData;                              // 0x10
};

// 0x00000001409F5020
unsigned int UnitGetObjectActivator(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 952 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 953 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->uTypeData.pObjectData->dwOperateGUID;
}
