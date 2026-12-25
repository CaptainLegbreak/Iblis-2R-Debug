// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A4A230(void*, void*, int);   // 0x0000000140A4A230
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void* sub_0000000140A72750(void*, UNIT*);   // 0x0000000140A72750
int sub_0000000140B2A8F0(void*, int);   // 0x0000000140B2A8F0
int sub_0000000140B2AB00(void*, void*, int);   // 0x0000000140B2AB00

// 0x0000000140B2A730
int sub_0000000140B2A730(UNIT* hUnit, UNIT* hItem, int nArg3, int nArg4)
{
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemsMagic.cpp", 289);
    if (!pLocal1)
        return 0;
    int nLocal2 = 0;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A72750(pLocal1, hItem);
    if (!pLocal3)
        nLocal2 = 0;
    else if (sub_0000000140A725A0(pLocal3) != 3)
        nLocal2 = 0;
    else
        nLocal2 = sub_0000000140A4A230(hUnit, hItem, 1);
    if (nArg4 != 0 || nArg3 == 0)
        sub_0000000140B2A8F0(hItem, nLocal2);
    if (sub_0000000140B2AB00(hUnit, hItem, nArg3))
        return 1;
    return 1;
}
