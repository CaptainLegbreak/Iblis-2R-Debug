// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2InventoryStrc;
struct Object_140C71C90;
struct Object_140C71C90_1;
struct UNIT;
struct Object_140C71C90_1
{
    void* _unk0x00[2];
};
struct Object_140C71C90
{
    UNIT* p00;                              // 0x00
    D2InventoryStrc* p08;                   // 0x08
    D2GameStrc* p10;                        // 0x10
};

void sub_00000001403A6290(void*);   // 0x00000001403A6290
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
void* sub_0000000140A6A180(void*, void*);   // 0x0000000140A6A180
bool sub_0000000140A6A4C0(void*, void*);   // 0x0000000140A6A4C0
void* sub_0000000140A6B520(void*, UNIT*);   // 0x0000000140A6B520
void INVENTORY_UpdateWeaponGUIDOnRemoval(D2InventoryStrc*, UNIT*);   // 0x0000000140A70340
void* ITEMSGetContainer(void*);   // 0x0000000140A72280
void D2GAME_ITEMS_UpdateTransferredProperties(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C62BB0
void* sub_0000000140C6B580(void*, void*);   // 0x0000000140C6B580

// 0x0000000140C71C90
void sub_0000000140C71C90(Object_140C71C90** pArg1, void* pArg2)
{
    Object_140C71C90* pLocal1 = *pArg1;
    UNIT* item = *(UNIT**)sub_0000000140C6B580(pLocal1, pArg2);
#line 2684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT((void*)ITEMSGetContainer(item) == (void*)(*pArg1)->p08, "ITEMSGetContainer(item) == inventory");
    Object_140C71C90_1 tLocal2;
#line 2685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT_TEXT(sub_0000000140A6A4C0(sub_0000000140A6A180(&tLocal2, item), pArg2), "ITEM_LOCATION(item) == place");
    D2GAME_ITEMS_UpdateTransferredProperties((*pArg1)->p10, item, (*pArg1)->p00, 0, 0);
    if (sub_0000000140A3F330(item) == 4 || sub_0000000140A3F330(item) == 5)
        INVENTORY_UpdateWeaponGUIDOnRemoval((*pArg1)->p08, item);
    void* removed = sub_0000000140A6B520((*pArg1)->p08, item);
#line 2690 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(removed);
    if (0)
        sub_00000001403A6290(&removed);
#line 2692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp"
    D2_ASSERT(!ITEMSGetContainer(item));
}
