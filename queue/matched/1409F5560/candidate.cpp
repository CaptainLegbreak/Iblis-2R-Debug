#include "D2Assert.h"

struct D2UnitStrc
{
    unsigned char padding[0x54];
    unsigned int dwSeqSpeed;
};

// 0x00000001409F5560
void UNITS_SetSequenceSpeed(D2UnitStrc* hUnit, int nSpeed)
{
#line 1081 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    hUnit->dwSeqSpeed = static_cast<unsigned int>(nSpeed) << 8;
}
