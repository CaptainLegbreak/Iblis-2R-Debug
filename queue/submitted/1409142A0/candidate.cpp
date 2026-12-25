// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1409142A0;
struct UNIT;
struct Object_1409142A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_1409142A0* p68;                  // 0x68
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_1409142A0* p90;                  // 0x90
};

void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409142A0
void sub_00000001409142A0(UNIT* hUnit)
{
#line 3363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 3374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_1409142A0* pLocal3 = pLocal1->p90;
    while (pLocal3)
    {
        Object_1409142A0* pLocal4 = pLocal3->p68;
        if (pLocal3->n08 != 4 && !(pLocal3->n1C & 0x181) && !sub_00000001409D2DB0(hUnit, pLocal3->n20))
        {
            sub_00000001409147C0(nLocal2, pLocal3);
            pLocal4 = pLocal1->p90;
        }
        pLocal3 = pLocal4;
    }
}
