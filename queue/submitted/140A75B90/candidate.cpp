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

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A74910(void*, void*, int, int, int, int, int);   // 0x0000000140A74910
// iblis: differs the caller passes 7 arguments

// 0x0000000140A75B90
int sub_0000000140A75B90(void* hInventory, void* pArg2, int nArg3)
{
#line 2815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(hInventory, "hInventory");
    if (!hInventory)
    {
        return 0;
    }
#line 2824 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
#line 2830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    if (BC_VERIFY_VALUE(nArg3 >= 0 && nArg3 < 16, "slot >= 0 && slot < MAX_INV_BELT_SLOTS"))
    {
        return sub_0000000140A74910(hInventory, pArg2, nArg3, 0, 1, 0, 0);
    }
    else
    {
        return 0;
    }
}
