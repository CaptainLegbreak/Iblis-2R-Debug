// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ClientGlobalsStrc;
struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x11FC];
    unsigned char n11FC;                    // 0x11FC
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140829380(char const*);   // 0x0000000140829380
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x000000014082FB20
void sub_000000014082FB20(void* pArg1)
{
    UNIT* player = sub_000000014039CEC0(sub_0000000140367E00());
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(player);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT_TEXT(!UNITS_GetUnitClassId(player, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp", 148), "UnitGetClass(player) == PLAYERCLASS_DEFAULT");
    if (sub_00000001403341C0()->n11FC)
        sub_0000000140829380((char const*)"game_ready");
}
