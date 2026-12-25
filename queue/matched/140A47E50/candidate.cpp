// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A47E50;
struct Object_140A47E50
{
    char _unk0x00[0x14E];
    unsigned char n14E;                 // 0x14E
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A47E50
int sub_0000000140A47E50(unsigned char nArg1, int nArg2)
{
    Object_140A47E50* ptItemStats = (Object_140A47E50*)DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 4242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->n14E;
}
