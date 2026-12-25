// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140FA2E60;
struct Object_140FA2E60_1;
struct Object_144028040;
struct Object_144028040
{
    char _unk0x00[0x88];
    float f88;                          // 0x88
    unsigned char n8C;                  // 0x8C
    char _unk0x8D[0x133];
    void* p1C0;                         // 0x1C0
};

void sub_0000000140FA2E60(Object_140FA2E60*, Object_140FA2E60_1*, float);   // 0x0000000140FA2E60

// 0x0000000144028040
void sub_0000000144028040(Object_144028040* pArg1)
{
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\PlayerMoverWidget.cpp"
    D2_ASSERT_TEXT(pArg1->p1C0, "m_playerToMove != nullptr");
    void* pLocal1 = pArg1->p1C0;
    sub_0000000140FA2E60((Object_140FA2E60*)pLocal1, (Object_140FA2E60_1*)(&pArg1->n8C), pArg1->f88);
}
