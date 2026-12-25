// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143DD04E0;
struct Object_143DD04E0_1;
struct Object_143DD04E0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_143DD04E0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern char g_000000014874E190[];   // 0x000000014874E190
void* sub_0000000144FBAF00();   // 0x0000000144FBAF00
void sub_00000001453B6920(void*, void*);   // 0x00000001453B6920

// 0x0000000143DD04E0
void* sub_0000000143DD04E0(Object_143DD04E0* pArg1, Object_143DD04E0_1* pArg2, void* pArg3)
{
    sub_00000001453B6920(pArg1, sub_0000000144FBAF00());
    pArg1->p00 = g_000000014874E190;
    pArg1->p18 = pArg3;
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientSpamFilterService.cpp"
    D2_ASSERT_TEXT(!pArg2->p18, "spamFilter.events == nullptr");
    pArg2->p18 = pArg1;
    return pArg1;
}
