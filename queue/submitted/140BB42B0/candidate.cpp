// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_140A40BB0;
struct Object_140BB42B0;
struct UNIT;
struct Object_140BB42B0
{
    char _unk0x00[0x10];
};
struct Object_140A40BB0
{
    char _unk0x00[0x10];
};

D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void sub_0000000140A40BB0(UNIT*, Object_140A40BB0*);   // 0x0000000140A40BB0
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140C0C770(UNIT*, unsigned char*);   // 0x0000000140C0C770
bool sub_00000001437A9AF0(void*);   // 0x00000001437A9AF0

// 0x0000000140BB42B0
int sub_0000000140BB42B0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2InventoryStrc* hInventory = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x1158);
#line 4441 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
    D2_ASSERT(hInventory);
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    while (pLocal1)
    {
        UNIT* pLocal2 = (UNIT*)sub_0000000140A72430(pLocal1);
        if (sub_0000000140C0C770(pLocal2, nullptr))
        {
            Object_140BB42B0 tLocal3;
            unsigned char nLocal4;
#line 4451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
            D2_ASSERT_TEXT((nLocal4 = sub_00000001437A9AF0(&tLocal3)) && 0 != 1, "result && sizeof(fixupGuid) == sizeof(tGuid)");
            Object_140A40BB0 tLocal5;
            memcpy(&tLocal5, (const void*)(&tLocal3), 16);
            sub_0000000140A40BB0(pLocal2, &tLocal5);
        }
        pLocal1 = (UNIT*)sub_0000000140A72320(pLocal1);
    }
    return 1;
}
