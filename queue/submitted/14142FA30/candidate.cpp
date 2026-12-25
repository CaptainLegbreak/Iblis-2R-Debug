// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14142F8D0_1;
struct Object_14142FA30;
struct Object_14142FA30_1;
struct Object_14142FA30
{
    long long _unk0x00[45];
};
struct Object_14142FA30_1
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

extern Object_14142F8D0_1 g_000000014AAC3390[];   // 0x000000014AAC3390

// 0x000000014142FA30
void* sub_000000014142FA30(int nArg1)
{
    Object_14142FA30_1* pLocal1 = (Object_14142FA30_1*)((Object_14142FA30*)g_000000014AAC3390 + nArg1);
    if (pLocal1->p88)
    {
        return pLocal1->p88;
    }
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismShader.cpp"
    D2_ASSERT_TEXT(pLocal1->p88, "shader.vertex.shader");
    return pLocal1->p88;
}
