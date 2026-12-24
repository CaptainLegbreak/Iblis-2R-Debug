#include "D2Assert.h"
struct D2GfxLightStrc;
struct D2UnitStrc { unsigned char pad0000[0xA8]; D2GfxLightStrc* pLight; };
// 0x00000001409F5380
D2GfxLightStrc* UNITS_GetLight(const D2UnitStrc* hUnit)
{
#line 1028 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pLight;
}
