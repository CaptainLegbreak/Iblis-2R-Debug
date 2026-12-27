// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_1409168D0;
struct Object_1409168D0_1;
struct UNIT;
struct Object_1409168D0_1
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1409168D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2StatListExStrc
{
    UNIT* hCloth;                           // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_00000001409176B0(D2StatListExStrc*);   // 0x00000001409176B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140919340(unsigned char, D2StatListExStrc*, int, int, UNIT*);   // 0x0000000140919340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2StatListExStrc* UNITS_GetStatListEx(UNIT*);   // 0x00000001409F4E40

// 0x00000001409168D0
int sub_00000001409168D0(UNIT* hCloth, UNIT* hDye)
{
#line 3842 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hCloth && hDye);
    if (!hCloth || !hDye)
        return 0;
    D2StatListExStrc* ptDye = UNITS_GetStatListEx(hDye);
#line 3849 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye);
    if (!ptDye)
        return 0;
#line 3854 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptDye->hCloth == hCloth);
    if (ptDye->hCloth != hCloth)
    {
        sub_0000000140912FC0(hCloth, hDye, 1);
        return 0;
    }
    D2StatListExStrc* ptParent = UNITS_GetStatListEx(hCloth);
#line 3861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptParent);
    if (!ptParent)
        return 0;
#line 3866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT_TEXT(ptParent->n1C & 0x80000000, "((((TStats*)ptParent)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
    if (!(ptParent->n1C & 0x80000000))
        return 0;
    if (!(ptDye->n1C & 0x40000000))
        return 0;
    ptDye->n1C &= 0xBFFFFFFF;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hCloth);
    void* pLocal2 = sub_00000001409176B0((D2StatListExStrc*)ptDye);
    void* pLocal3 = pLocal2;
    Object_1409168D0* pLocal4 = (Object_1409168D0*)sub_00000001409226C0(pLocal3);
    for (Object_1409168D0* pLocal5 = (Object_1409168D0*)sub_0000000140922970(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_1409168D0* pLocal6 = pLocal4;
        Object_1409168D0_1* pLocal7 = (Object_1409168D0_1*)DataTablesGetItemStatCost(nLocal1, pLocal6->n00 >> 16 & 0xFFFF);
        if (pLocal7 && pLocal7->an04[0] & gdwBitMasks[2])
            sub_0000000140919340(nLocal1, (D2StatListExStrc*)ptParent, pLocal6->n00, pLocal6->n04, hDye);
    }
    return 1;
}
