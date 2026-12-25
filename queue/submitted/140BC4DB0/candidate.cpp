// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9ED20;

void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BC4DB0
int sub_0000000140BC4DB0(int nArg1, int nArg2)
{
    void* ptGame = sub_0000000140B9AAF0();
#line 114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    if (!ptGame)
    {
        return 0;
    }
    void* pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nArg1, nArg2);
    return (int)(long long)sub_0000000140BC9360(ptGame, pLocal2);
}
