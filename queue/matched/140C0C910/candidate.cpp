// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C0C910;
struct Object_140C0C910
{
    void* _unk0x00[2];
};


// 0x0000000140C0C910
void* sub_0000000140C0C910(void* pArg1, int nArg2, int nArg3)
{
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nArg2 < nArg3, "nFindIndex < nCount");
    if (nArg2 > nArg3)
    {
        return 0;
    }
    return &((Object_140C0C910*)pArg1)[nArg2];
}
