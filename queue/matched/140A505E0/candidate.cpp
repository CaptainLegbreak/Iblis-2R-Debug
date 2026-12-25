// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct UNIT;
struct Object_140A505E0;
struct Object_140A505E0
{
    char _unk0x00[0x153];
    unsigned char n153;                 // 0x153
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x0000000140A505E0
int sub_0000000140A505E0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1554);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A505E0* ptItemStats = (Object_140A505E0*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 5461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->n153;
}
