// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct UNIT;
struct Object_140913940_1;
struct Object_140913940_2;
struct D2StatesTxt;
struct D2StatListExStrc
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0xAD0];
    int aAF0[1];
};
struct Object_140913940_1
{
    int _unk0x00[1];
};
struct Object_140913940_2
{
    int n00;                            // 0x00
};
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_adwInvertedBits[];   // 0x00000001460164C0
// iblis: differs the types here are placeholders, and the code is the same
int DataTablesGetNumStates(unsigned char);   // 0x0000000140573F50
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
int sub_00000001409D3170(UNIT*, int);   // 0x00000001409D3170
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x0000000140913940
void sub_0000000140913940(void* hUnit, int nState, int nArg3)
{
#line 3020 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit)
    {
        return;
    }
    D2StatListExStrc* pLocal1 = (D2StatListExStrc*)UNITS_GetStatListEx((UNIT*)hUnit);
    if (!pLocal1)
    {
        return;
    }
#line 3031 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(nState, "nState != 0");
#line 3032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(pLocal1->n1C & 0x80000000, "((((TStats*)ptStats)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(pLocal1->n1C & 0x80000000))
    {
        return;
    }
#line 3038 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(nState >= 0 && nState < 511, "nState >= 0 && nState < MAX_STATES");
    if (nState < 0 || nState >= 511)
    {
        return;
    }
    int nLocal2 = pLocal1->aAF0[nState >> 5] & ((int*)gdwBitMasks)[nState & 31];
    if (nArg3)
    {
        pLocal1->aAF0[nState >> 5] |= ((int*)gdwBitMasks)[nState & 31];
    }
    else
    {
        pLocal1->aAF0[nState >> 5] &= ((int*)g_adwInvertedBits)[nState & 31];
    }
    if ((!nLocal2 && nArg3) || (nLocal2 && !nArg3))
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)hUnit);
        int nLocal4 = ((int*)gdwBitMasks)[nState & 31];
        Object_140913940_2* pLocal5 = (Object_140913940_2*)((int*)(&pLocal1->aAF0[(DataTablesGetNumStates(nLocal3) + 31) / 32]) + (nState >> 5));
        int nLocal6 = pLocal5->n00;
        pLocal5->n00 = nLocal6 | nLocal4;
        D2StatesTxt* pLocal7 = (D2StatesTxt*)sub_000000014070C680(nLocal3, nState);
        if (!pLocal7)
        {
            return;
        }
        if (nArg3 && pLocal7->a10[2] & ((int*)gdwBitMasks)[1])
        {
            UNITS_SetFlag((UNIT*)hUnit, 8, 1);
            return;
        }
        if (!nArg3 && pLocal7->a10[2] & ((int*)gdwBitMasks)[1] && !sub_00000001409D3170((UNIT*)hUnit, 17))
        {
            UNITS_SetFlag((UNIT*)hUnit, 8, 0);
        }
    }
}
