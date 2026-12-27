// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1409120C0;
struct Object_1409176B0;
struct UNIT;
struct Object_1409120C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_1409176B0* p90;                  // 0x90
};
struct Object_1409176B0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_1409176B0* p68;                  // 0x68
};

void* sub_00000001409176B0(Object_1409176B0*);   // 0x00000001409176B0
void* sub_000000014091D8F0(void*, void*, void*);   // 0x000000014091D8F0
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
void sub_00000001409236F0(void*, void*);   // 0x00000001409236F0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409120C0
void sub_00000001409120C0(UNIT* unit, int nArg2, void* pArg3)
{
#line 2518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(unit);
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(unit);
    if (!pLocal1)
        return;
#line 2526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptUnitStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    int nLocal2 = nArg2 << 16;
    for (Object_1409176B0* pLocal3 = pLocal1->p90; pLocal3; pLocal3 = pLocal3->p68)
    {
        void* pLocal4 = sub_00000001409176B0(pLocal3);
        void* pLocal5 = pLocal4;
        Object_1409120C0* pLocal6 = (Object_1409120C0*)sub_00000001409226C0(pLocal5);
        for (Object_1409120C0* pLocal7 = (Object_1409120C0*)sub_0000000140922970(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1409120C0* pLocal8 = pLocal6;
            if (pLocal8->n00 == nLocal2 && pLocal8->n04 != 0)
            {
                int nLocal9 = pLocal3->n20;
                void* pLocal10;
                sub_00000001409236F0(pArg3, sub_000000014091D8F0(&pLocal10, &nLocal9, &pLocal8->n04));
            }
        }
    }
}
