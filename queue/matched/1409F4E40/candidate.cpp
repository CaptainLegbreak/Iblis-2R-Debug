#include "D2Assert.h"

// Extended stat-list nomenclature follows D2MOO (MIT); the member offset is D2R-specific.
struct D2StatListExStrc;

struct D2UnitStrc
{
    unsigned char pad0[0x88];
    D2StatListExStrc* pStatListEx;
};

// 0x00000001409F4E40
D2StatListExStrc* UNITS_GetStatListEx(D2UnitStrc* hUnit)
{
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    return hUnit->pStatListEx;
}
