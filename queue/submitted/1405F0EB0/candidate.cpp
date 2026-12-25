// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


extern char g_0000000149E81170[];   // 0x0000000149E81170
void* sub_000000014053BBD0(void*);   // 0x000000014053BBD0
void sub_000000014053BC30(void*, void*);   // 0x000000014053BC30
void* sub_00000001405F2E30(void*);   // 0x00000001405F2E30
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001405F0EB0
void sub_00000001405F0EB0(void* pArg1)
{
    void* ptParticle = sub_000000014053BBD0(pArg1);
    if (!ptParticle)
    {
        ptParticle = sub_00000001405F2E30(g_0000000149E81170);
    }
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
    D2_ASSERT_TEXT(ptParticle, "ptParticle");
    memset(ptParticle, 0, 112);
    sub_000000014053BC30(pArg1, ptParticle);
}
