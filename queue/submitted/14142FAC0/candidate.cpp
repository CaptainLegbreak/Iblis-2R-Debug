// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14142F8D0_1;
struct Object_14142FAC0;
struct Object_14142FAC0_1;
struct Object_14142FAC0
{
    void* _unk0x00[45];
};
struct Object_14142FAC0_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};

extern Object_14142F8D0_1 g_000000014AAC3390[];   // 0x000000014AAC3390

// 0x000000014142FAC0
void* sub_000000014142FAC0(int nArg1)
{
    Object_14142FAC0_1* pLocal1 = (Object_14142FAC0_1*)((Object_14142FAC0*)g_000000014AAC3390 + nArg1);
    if (pLocal1->pD0)
    {
        return pLocal1->pD0;
    }
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismShader.cpp"
    D2_ASSERT_TEXT(pLocal1->pD0, "shader.pixel.shader");
    return pLocal1->pD0;
}
