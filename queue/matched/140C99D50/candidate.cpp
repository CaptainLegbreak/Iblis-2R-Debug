// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct UNIT;
struct Object_140C99D50;
struct Object_140C99D50
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};

int sub_00000001409F3980(UNIT*, unsigned int);   // 0x00000001409F3980
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C99D50
UNIT* SUNIT_GetOwner(void* pArg1, void* hUnit)
{
#line 785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return 0;
    }
    Object_140C99D50* pLocal1 = (Object_140C99D50*)hUnit;
    if (!sub_00000001409F3980((UNIT*)hUnit, 0x400))
    {
        return 0;
    }
    return (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, pLocal1->nE8, pLocal1->nEC);
}
