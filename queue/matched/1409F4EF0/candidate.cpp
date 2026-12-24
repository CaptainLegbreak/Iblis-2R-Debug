#include "D2Assert.h"

enum D2C_UnitTypes
{
    UNIT_OBJECT = 2
};

struct Data_140236B10
{
    char aUnk0[0x8];
    unsigned char nValue;   // 0x08
};
struct D2UnitStrc_140236B10
{
    D2C_UnitTypes eType;         // 0x00
    char aUnk04[0xC];
    Data_140236B10* pData;       // 0x10
};

struct Unit;

// 0x00000001409F4EF0
unsigned char sub_00000001409F4EF0(Unit* pArg1)
{
    D2UnitStrc_140236B10* ptUnit = (D2UnitStrc_140236B10*)pArg1;
#line 928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit->eType == UNIT_OBJECT);
    return ptUnit->pData->nValue;
}
