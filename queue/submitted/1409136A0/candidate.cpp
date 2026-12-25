// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2StatListExStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140914AB0(unsigned char, void*, int, unsigned short);   // 0x0000000140914AB0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409136A0
int sub_00000001409136A0(UNIT* hUnit)
{
#line 2913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return 0;
    D2StatListStrc* pLocal2;
    switch (UnitGetType(hUnit))
    {
    case 0:
    case 1:
        pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, 105);
        if (pLocal2)
            return sub_0000000140914AB0(UNITS_GetDataSet((UNIT const*)hUnit), pLocal2, 172, 0);
        return 0;
    }
    return 2;
}
