// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xAD0];
    int anAF0[1];                           // 0xAF0
};

int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913EA0
void* sub_0000000140913EA0(UNIT* hUnit)
{
#line 3138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return nullptr;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return nullptr;
#line 3149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return nullptr;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    return &pLocal1->anAF0[(DataTablesGetNumStates(nLocal2) + 31) / 32];
}
