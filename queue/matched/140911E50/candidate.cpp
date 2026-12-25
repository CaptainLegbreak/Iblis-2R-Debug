// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_140911E50;
struct Object_140911E50_1;
struct UNIT;
struct Object_140911E50_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_140911E50_1* p68;                // 0x68
};
struct Object_140911E50
{
    void* _unk0x00[3];
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_140911E50_1* p90;                // 0x90
};

void* sub_000000014091E0D0(void*, void*);   // 0x000000014091E0D0
void* sub_000000014091E130(void*);   // 0x000000014091E130
void sub_000000014091E4D0(void*);   // 0x000000014091E4D0
void sub_00000001409235C0(void*, void*);   // 0x00000001409235C0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140911E50
void* sub_0000000140911E50(void* pArg1, UNIT* unit, int nArg3)
{
#line 2455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    Object_140911E50 tLocal1;
    sub_000000014091E130(&tLocal1);
    D2StatListExStrc* pLocal2 = UNITS_GetStatListEx(unit);
    if (!pLocal2)
    {
        sub_000000014091E0D0(pArg1, &tLocal1);
        sub_000000014091E4D0(&tLocal1);
        return pArg1;
    }
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal2->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal2->n1C & 0x80000000))
    {
        sub_000000014091E0D0(pArg1, &tLocal1);
        sub_000000014091E4D0(&tLocal1);
        return pArg1;
    }
    for (Object_140911E50_1* pLocal3 = pLocal2->p90; pLocal3; pLocal3 = pLocal3->p68)
    {
        if (pLocal3->n20 == nArg3)
            sub_00000001409235C0(&tLocal1, &pLocal3);
    }
    sub_000000014091E0D0(pArg1, &tLocal1);
    sub_000000014091E4D0(&tLocal1);
    return pArg1;
}
