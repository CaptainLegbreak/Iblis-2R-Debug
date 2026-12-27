// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1404A0980_1;
struct Object_1404A0980_2;
struct Object_1404A0980_3;
struct Object_1404A0980_4;
struct UNIT
{
    char _unk0x00[0x10];
    Object_1404A0980_1* uTypeData;      // 0x10
};
struct Object_1404A0980_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A0980_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    unsigned int nC4;                   // 0xC4
};
struct Object_1404A0980_3
{
    int _unk0x00[3];
};
struct Object_1404A0980_4
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};

int sub_00000001404AA320(int*);   // 0x00000001404AA320
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A0980
void sub_00000001404A0980(UNIT* hUnit, unsigned int nArg2)
{
#line 3691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit->uTypeData, "hUnit->uTypeData.ptPlrInfo");
    Object_1404A0980_2* snapshotCollection = (Object_1404A0980_2*)hUnit->uTypeData->p218;
#line 3695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    snapshotCollection->nC4 = nArg2;
    int nLocal2 = StatsGetCurrentStat((UNIT*)hUnit, 8, 0);
    int nLocal3 = nLocal2;
    int nLocal4 = 0;
    for (; nLocal4 < 16; ++nLocal4)
    {
        unsigned char nLocal5 = 0;
        int nLocal6 = (snapshotCollection->nC0 + nLocal4) % 16;
        Object_1404A0980_4* pLocal7 = (Object_1404A0980_4*)(&((Object_1404A0980_3*)snapshotCollection)[nLocal6]);
        if (pLocal7->n08 && pLocal7->n04 >= nArg2 && (pLocal7->n00 > 0 || sub_00000001404AA320(&pLocal7->n00) <= nLocal3))
        {
            nLocal3 += pLocal7->n00;
            nLocal5 = 1;
        }
        pLocal7->n08 = nLocal5;
    }
    if (nLocal3 != nLocal2)
    {
        STATLIST_SetUnitStat((UNIT*)hUnit, 8, nLocal3, 0);
    }
}
