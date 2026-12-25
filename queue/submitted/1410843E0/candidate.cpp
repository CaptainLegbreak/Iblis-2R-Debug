// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014040C5E0(D2AssertSite*, const char*, ...);   // 0x000000014040C5E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142E8A970;
struct Object_1410843E0;
struct Object_1410843E0_1;
struct Object_1410843E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1410843E0_1
{
    void* p00;                          // 0x00
};

void sub_000000014109B230(void*, int);   // 0x000000014109B230
void sub_0000000142E8A970(Object_142E8A970*);   // 0x0000000142E8A970

// 0x00000001410843E0
void sub_00000001410843E0(Object_1410843E0_1* pArg1, int nArg2, Object_1410843E0* pArg3)
{
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\translation.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg3->n20, "vfx.killType != VfxComponent::KillBehavior::HardKill", "Hard Kill vfx should've already been cleaned up by now!");
    sub_0000000142E8A970((Object_142E8A970*)pArg3);
    void* pLocal1 = pArg1->p00;
    sub_000000014109B230(pLocal1, nArg2);
}
