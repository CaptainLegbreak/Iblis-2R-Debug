// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_3;
struct Object_140A6E210;
struct Object_140A6E210_1;
struct Object_140A6E210
{
    int n00;                            // 0x00
};
struct Object_140A6E210_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char g_00000001499A4C38[];   // 0x00000001499A4C38
void* sInventoryGetGrid(Object_140A74310*, Object_140A74310_1*, Object_140A74310_3*);   // 0x0000000140A74310

// 0x0000000140A6E210
void* sub_0000000140A6E210(void* hInventory, int nArg2)
{
#line 3032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
    Object_140A6E210* pLocal1 = (Object_140A6E210*)hInventory;
#line 3042 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pLocal1->n00 == 0x1020304, "pInventory->dwDebugMagicTag == DEBUG_MAGIC_TAG");
    if (pLocal1->n00 != 0x1020304)
    {
        return 0;
    }
    Object_140A6E210_1* pLocal2 = (Object_140A6E210_1*)sInventoryGetGrid((Object_140A74310*)pLocal1, (Object_140A74310_1*)1, (Object_140A74310_3*)g_00000001499A4C38);
    if (!pLocal2)
    {
        return 0;
    }
#line 3054 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (BC_VERIFY_VALUE(nArg2 >= 0 && nArg2 < 16, "slot >= 0 && slot < MAX_INV_BELT_SLOTS"))
    {
        return (void*)((long long*)pLocal2->p18)[nArg2];
    }
    else
    {
        return 0;
    }
}
