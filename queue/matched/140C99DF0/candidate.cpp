// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;
struct Object_140C99DF0;
struct Object_140C99DF0
{
    char _unk0x00[0xF0];
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    char _unk0xF8[0x30];
    int n128;                           // 0x128
};

void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140C99DF0
void* SUNIT_GetLastAttacker(void* pArg1, void* pArg2)
{
    Object_140C99DF0* ptUnit = (Object_140C99DF0*)pArg2;
#line 804 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(ptUnit, "ptUnit");
    if (ptUnit->n128 & 0x20000)
    {
        return SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, ptUnit->nF0, ptUnit->nF4);
    }
    else
    {
        return 0;
    }
}
