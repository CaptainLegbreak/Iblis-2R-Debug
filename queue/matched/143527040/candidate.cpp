// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143527040;
struct Object_143527040_1;
struct Object_143527040_2;
struct Object_143527040
{
    char _unk0x00[0x200];
    unsigned int n200;                  // 0x200
};
struct Object_143527040_1
{
    int n00;                            // 0x00
};
struct Object_143527040_2
{
    long long _unk0x00[4];
};


// 0x0000000143527040
void* sub_0000000143527040(Object_143527040* pArg1, Object_143527040_1* pArg2)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SBig.cpp"
    D2_ASSERT_TEXT(pArg1->n200 < 16, "m_used < SIZE");
    if (pArg2)
    {
        ++pArg2->n00;
    }
    void* pLocal1 = &((Object_143527040_2*)pArg1)[pArg1->n200];
    ++pArg1->n200;
    return pLocal1;
}
