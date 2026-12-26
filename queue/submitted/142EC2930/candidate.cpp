// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142EC2930;
struct Object_142EC2930
{
    void* p00;                          // 0x00
};

static thread_local void* g_000000014BD2D380;   // 0x000000014BD2D380
void sub_0000000142EC6500(void*);   // 0x0000000142EC6500
void* sub_0000000142ECA320(void*, void*);   // 0x0000000142ECA320

// 0x0000000142EC2930
void* sub_0000000142EC2930(void* pArg1)
{
    if (!g_000000014BD2D380)
    {
        void* pLocal1;
        sub_0000000142EC6500(((Object_142EC2930*)sub_0000000142ECA320(&pLocal1, pArg1))->p00);
    }
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_manager.cpp"
    D2_ASSERT_TEXT(g_000000014BD2D380, "s_localPose");
    return g_000000014BD2D380;
}
