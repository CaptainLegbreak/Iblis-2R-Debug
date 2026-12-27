// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2StatListExStrc;
struct Object_140919340;
struct UNIT;
struct Object_140919340
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x48];
    unsigned char n4D;                      // 0x4D
    unsigned char n4E;                      // 0x4E
};
struct D2StatListExStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x10];
    int n1C;                                // 0x1C
    char _unk0x20[0x58];
    D2StatListExStrc* p78;              // 0x78
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140917820(void*, int, int, void*, void*);   // 0x0000000140917820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140917CF0(D2StatListExStrc*, int, int, UNIT*);   // 0x0000000140917CF0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140918E60(void*, int, void*, void*);   // 0x0000000140918E60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140919340
void sub_0000000140919340(unsigned char nArg1, D2StatListExStrc* pArg2, int nArg3, int nArg4, UNIT* pArg5)
{
    if (nArg4 == 0)
        return;
    Object_140919340* ptData = (Object_140919340*)DataTablesGetItemStatCost(nArg1, nArg3 >> 16 & 0xFFFF);
#line 1043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(ptData);
    if (!ptData)
        return;
    if (pArg2->n1C & 0x2000)
        return;
    int nLocal1 = ptData->an04[0] & gdwBitMasks[2];
    D2StatListExStrc* pLocal2 = pArg2->n1C & 0x80000000 ? pArg2 : pArg2->p78;
    while (pLocal2)
    {
#line 1059 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
        D2_ASSERT_TEXT(pLocal2->n1C & 0x80000000, "((((TStats*)ptParent)->dwFlags & (1 << STATS_UNITSTATS_FLAG)))");
        int nLocal3 = nArg3 >> 16 & 0xFFFF;
        if (pArg2->n08 == 0 && (nLocal3 == 57 || nLocal3 == 58 || nLocal3 == 59 || nLocal3 == 326))
            sub_0000000140917CF0(pLocal2, nArg3, nArg4, pArg5);
        int nLocal4 = 0;
        if (ptData->n4D || ptData->n4E)
            nLocal4 = sub_0000000140918E60(pLocal2, nArg3, ptData, pArg5);
        else
            nLocal4 = sub_0000000140917820(pLocal2, nArg3, nArg4, ptData, pArg5);
        pArg2 = pLocal2;
        pLocal2 = pLocal2->p78;
        if (pArg2->n1C & 0x2000)
            break;
        if (nLocal1 != 0 && pArg2->n1C & 0x40000000)
            break;
    }
}
