// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BE3920;
struct Object_140C9BA40;
struct UNIT;

void sub_0000000140A3F2E0(void*);   // 0x0000000140A3F2E0
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
void sub_0000000140BE3920(Object_140BE3920*, UNIT*, UNIT*);   // 0x0000000140BE3920
void sub_0000000140C9BA40(Object_140C9BA40*, void(*)(void*,void*,void*), void*);   // 0x0000000140C9BA40

// 0x0000000140BE2980
void sub_0000000140BE2980(void* pArg1, void* pArg2)
{
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "ptGame && item");
    if (!pArg1 || !pArg2 || !ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x10000000, 569, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"))
    {
        return;
    }
    sub_0000000140C9BA40((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3920, pArg2);
    sub_0000000140A3F2E0(pArg2);
}
