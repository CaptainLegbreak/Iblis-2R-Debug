// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430

// 0x0000000140C089B0
void* sub_0000000140C089B0(UNIT* hUnit, int nArg2)
{
#line 3154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp", 0xC57);
    if (!pLocal1)
        return nullptr;
    UNIT* pLocal2 = INVENTORYGetHandItem(pLocal1);
    if (pLocal2 && UnitGetType(pLocal2) == 4 && sub_0000000140A3F7E0(pLocal2) == 7 && sub_0000000140A40920(pLocal2) == nArg2)
        return pLocal2;
    UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A72430(pLocal3);
        if (pLocal4 && UnitGetType(pLocal4) == 4 && sub_0000000140A3F7E0(pLocal4) == 7 && sub_0000000140A40920(pLocal4) == nArg2 && sub_0000000140A43D20(pLocal4) != 1)
            return pLocal4;
        pLocal3 = (UNIT*)sub_0000000140A72320(pLocal3);
    }
    return nullptr;
}
