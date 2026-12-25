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
bool sub_0000000140A42380(unsigned char, int);   // 0x0000000140A42380

// 0x0000000140A424D0
bool sub_0000000140A424D0(void* hItem)
{
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    if (UnitGetType((UNIT*)hItem) != 4)
    {
        return false;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x781);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A42380(nLocal2, nLocal1);
}
