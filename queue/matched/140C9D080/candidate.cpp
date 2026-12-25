// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C9D080;
struct Object_140C9D080
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};


// 0x0000000140C9D080
void D2GAME_SetSparkChest(void* hUnit, unsigned char nArg2)
{
#line 2549 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    Object_140C9D080* pLocal1 = (Object_140C9D080*)hUnit;
    pLocal1->nC8 = nArg2;
}
