#include "D2Assert.h"
struct D2UnitStrc { unsigned char pad0000[0x138]; unsigned __int64 nTimestamp; };
// 0x00000001409F5140
unsigned __int64 UNITS_GetTimestamp(const D2UnitStrc* hUnit)
{
#line 974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->nTimestamp;
}
