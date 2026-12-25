#include "D2Assert.h"

enum
{
    UNIT_OBJECT = 2,
};

struct ObjectData
{
    char _unk0x00[0x9];
    unsigned char nObjectFlags;             // 0x09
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

// 0x00000001409FC980
unsigned char ObjectGetFlag(UNIT* hUnit)
{
    UNIT* ptUnit = hUnit;
#line 4712 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->uTypeData.pObjectData->nObjectFlags;
}
