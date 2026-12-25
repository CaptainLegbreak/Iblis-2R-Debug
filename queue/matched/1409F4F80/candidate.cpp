#include "D2Assert.h"

enum
{
    UNIT_OBJECT = 2,
};

struct ObjectData
{
    char _unk0x00[0x8];
    unsigned char InteractType;             // 0x08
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

// 0x00000001409F4F80
void UnitSetObjectInteractType(UNIT* hUnit, unsigned char nInteractType)
{
    UNIT* ptUnit = hUnit;
#line 940 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    ptUnit->uTypeData.pObjectData->InteractType = nInteractType;
}
