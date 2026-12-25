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
struct Object_140A6C8B0;
struct Object_140A6C8B0_1;
struct Object_140A6C8B0
{
    int n00;                            // 0x00
};
struct Object_140A6C8B0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char gtDefaultGrid[];   // 0x00000001499A4C20
// iblis: differs only its bytes are used here
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310
void sub_0000000140A75910(Object_140A75910_1*, UNIT*, int, int, int);   // 0x0000000140A75910

// 0x0000000140A6C8B0
void* sub_0000000140A6C8B0(void* hInventory, int nArg2)
{
#line 2085 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6C8B0* pLocal1 = (Object_140A6C8B0*)hInventory;
#line 2095 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
#line 2101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 13, "eLocation >= 0 && eLocation < NUM_TOTAL_INVBODYLOCS");
    if (nArg2 < 0 || nArg2 >= 13)
    {
        return 0;
    }
    Object_140A6C8B0_1* pLocal2 = (Object_140A6C8B0_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, 0, (Object_140A74310_3*)gtDefaultGrid);
    if (!pLocal2)
    {
        return 0;
    }
    void* pLocal3 = (void*)((long long*)pLocal2->p18)[nArg2];
    if (!pLocal3)
    {
        return 0;
    }
    sub_0000000140A75910((Object_140A75910_1*)pLocal1, (UNIT*)pLocal3, 0, nArg2, 0);
    return pLocal3;
}
