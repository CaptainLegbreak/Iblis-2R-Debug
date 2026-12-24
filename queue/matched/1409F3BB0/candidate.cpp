#include "D2Assert.h"

struct D2HoverTextStrc;

struct D2UnitStrc
{
    char _unk0x00[0xF8];
    D2HoverTextStrc* pHoverText;                     // +0xF8
};

// 0x00000001409F3BB0
D2HoverTextStrc* UNITS_GetHoverText(D2UnitStrc* hUnit)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    return hUnit->pHoverText;
}
