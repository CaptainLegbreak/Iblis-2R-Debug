// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9EC90;
struct Object_140C9EC90_1;
struct Object_140C9EC90_2;
struct Object_140C9EC90_1
{
    int _unk0x00[1];
};
struct Object_140C9EC90
{
    char _unk0x00[0x144];
    Object_140C9EC90_1 a144[1];
};
struct Object_140C9EC90_2
{
    int n00;                            // 0x00
};


// 0x0000000140C9EC90
int sub_0000000140C9EC90(Object_140C9EC90* pArg1, int nArg2)
{
#line 415 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(nArg2 < 6, "eTOU < NUM_UNITTYPE");
    Object_140C9EC90_2* pLocal1 = (Object_140C9EC90_2*)(&pArg1->a144[nArg2]);
    int nLocal2 = pLocal1->n00 + 1;
    if (nLocal2 == -1)
    {
        nLocal2 = 1;
    }
    pLocal1->n00 = nLocal2;
    return nLocal2;
}
