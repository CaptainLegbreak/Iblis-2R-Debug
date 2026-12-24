#include "D2Assert.h"
struct D2SeedStrc { unsigned int nLowSeed; unsigned int nHighSeed; };
struct D2UnitStrc { unsigned char pad0000[0x28]; D2SeedStrc pSeed; };
// 0x00000001409F4D40
D2SeedStrc* UNITS_GetSeed(D2UnitStrc* hUnit)
{
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return &hUnit->pSeed;
}
