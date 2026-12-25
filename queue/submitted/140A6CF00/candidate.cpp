// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A75910_1;
struct UNIT;
struct Object_140A6CF00;
struct Object_140A6CF00_1;
struct Object_140A6CF00
{
    int n00;                            // 0x00
};
struct Object_140A6CF00_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910

// 0x0000000140A6CF00
int INVENTORYGetItemBodyLocation(void* hInventory, void* pArg2)
{
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6CF00* pLocal1 = (Object_140A6CF00*)hInventory;
#line 2408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 2414 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    int nLocal2 = UnitGetGameX((UNIT*)pArg2);
    if (nLocal2 >= 11)
    {
        return 0;
    }
    Object_140A6CF00_1* pLocal3 = (Object_140A6CF00_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal3)
    {
        return 0;
    }
#line 2434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT((void*)((long long*)pLocal3->p18)[nLocal2] == pArg2, "pPage->pGrid[eLoc] == hItem");
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pArg2, 0, nLocal2, 0);
    return nLocal2;
}
