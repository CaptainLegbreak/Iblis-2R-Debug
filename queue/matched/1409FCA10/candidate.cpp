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

// 0x00000001409FCA10
void ObjectSetFlag(UNIT* hUnit, unsigned char nFlags)
{
    UNIT* ptUnit = hUnit;
#line 4723 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 4724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->uTypeData.pObjectData->nObjectFlags = nFlags;
}
