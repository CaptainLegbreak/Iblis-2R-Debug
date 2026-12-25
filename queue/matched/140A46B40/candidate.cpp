// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A46B40;
struct Object_140A46B40
{
    char _unk0x00[0xF4];
    int nF4;                            // 0xF4
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A46B40
int sub_0000000140A46B40(unsigned char nArg1, int nArg2)
{
    Object_140A46B40* ptItemStats = (Object_140A46B40*)DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
#line 3821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->nF4;
}
