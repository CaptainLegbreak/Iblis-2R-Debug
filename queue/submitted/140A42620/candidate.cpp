// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int ITEMS_GetItemTypeFromItemId(unsigned char, int);   // 0x0000000140A425A0

// 0x0000000140A42620
int ITEMSGetType(void* hItem)
{
#line 1943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    if (UnitGetType((UNIT*)hItem) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x79D);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_GetItemTypeFromItemId(nLocal2, nLocal1);
}
