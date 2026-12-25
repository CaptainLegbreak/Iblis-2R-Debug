// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A45B90;
struct Object_140A45B90
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                 // 0x13A
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A45B90
int sub_0000000140A45B90(unsigned char nArg1, int nArg2)
{
    Object_140A45B90* ptItemStats = (Object_140A45B90*)DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 4790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    if (ptItemStats->n13A >= 1 || ptItemStats->n12E == 39)
    {
        return 0;
    }
    return 1;
}
