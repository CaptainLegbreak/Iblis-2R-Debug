#include "D2Assert.h"

struct UNIT
{
    char _unk0x00[0x18];
    unsigned char nAct;                     // 0x18
};

// 0x00000001409F3F50
unsigned char UnitGetAct(UNIT* hUnit)
{
#line 343 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nAct;
}
