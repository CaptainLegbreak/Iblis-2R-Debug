// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1430E52E0;
struct Object_1430E52E0
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
};

// 0x00000001430E52E0
void* sub_00000001430E52E0(void* pArg1, Object_1430E52E0* pArg2)
{
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\atmosphere_pass.cpp"
    D2_ASSERT_TEXT(!"The atmosphere pass is not expected to be used externally.", "!\"The atmosphere pass is not expected to be used externally.\"");
    pArg2->n00 = 0;
    __stosb((unsigned char*)(&pArg2->n04), 0, 8);
    pArg2->n0C = 0;
    pArg2->n0D = 0;
    return pArg2;
}
