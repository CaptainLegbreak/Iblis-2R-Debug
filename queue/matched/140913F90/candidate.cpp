// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef bool (*Fn_140913F90)(void*, int, void*);
struct D2StatListExStrc;
struct Object_140913F90;
struct UNIT;
struct Object_140913F90
{
    void* p00;                              // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    float f24;                              // 0x24
    char _unk0x28[0x40];
    Object_140913F90* p68;                  // 0x68
    char _unk0x70[0x18];
    Fn_140913F90 p88;                       // 0x88
};
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_140913F90* p90;                  // 0x90
};

void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913F90
void sub_0000000140913F90(UNIT* hUnit, int nArg2, float fArg3)
{
#line 3164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return;
    D2StatListExStrc* pLocal1 = UNITS_GetStatListEx(hUnit);
    if (!pLocal1)
        return;
#line 3175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
        return;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    Object_140913F90* pLocal3 = pLocal1->p90;
    if (nArg2 != 0)
    {
        while (pLocal3)
        {
            Object_140913F90* pLocal4 = pLocal3->p68;
            bool bLocal5 = false;
            if (pLocal3->n1C & 0x8000 && (float)nArg2 >= pLocal3->f24 && pLocal3->p00 && pLocal3->p88)
                bLocal5 = pLocal3->p88(pLocal3->p00, pLocal3->n20, pLocal3);
            else if (pLocal3->n1C & 2 && (float)nArg2 >= pLocal3->f24)
                bLocal5 = true;
            if (bLocal5)
            {
                sub_00000001409147C0(nLocal2, pLocal3);
                pLocal4 = pLocal1->p90;
            }
            pLocal3 = pLocal4;
        }
        return;
    }
    while (pLocal3)
    {
        Object_140913F90* pLocal6 = pLocal3->p68;
        bool bLocal7 = false;
        if (pLocal3->n1C & 0x8000)
        {
            pLocal3->f24 -= fArg3;
            if (0.0f >= pLocal3->f24)
                bLocal7 = pLocal3->p88(pLocal3->p00, pLocal3->n20, pLocal3);
        }
        else if (pLocal3->n1C & 2)
        {
            pLocal3->f24 -= fArg3;
            bLocal7 = 0.0f >= pLocal3->f24;
        }
        if (bLocal7)
        {
            sub_00000001409147C0(nLocal2, pLocal3);
            pLocal6 = pLocal1->p90;
        }
        pLocal3 = pLocal6;
    }
}
