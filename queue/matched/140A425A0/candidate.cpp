// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemsTxt;
struct Object_140A425A0;
struct Object_140A425A0
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020

// 0x0000000140A425A0
int ITEMS_GetItemTypeFromItemId(unsigned char nArg1, int nArg2)
{
    Object_140A425A0* pLocal1 = (Object_140A425A0*)DATATBLS_GetItemsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
#line 1990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(false, "false");
        return -1;
    }
    return pLocal1->n12E;
}
