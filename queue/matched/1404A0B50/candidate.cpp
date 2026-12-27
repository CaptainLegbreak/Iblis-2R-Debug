// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1404A0B50_1;
struct Object_1404A0B50_2;
struct Object_1404A0B50_3;
struct Object_1404A0B50_4;
struct Object_1404A0B50_5;
struct UNIT
{
    char _unk0x00[0x10];
    Object_1404A0B50_1* uTypeData;      // 0x10
};
struct Object_1404A0B50_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A0B50_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
};
struct Object_1404A0B50_3
{
    int _unk0x00[3];
};
struct Object_1404A0B50_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1404A0B50_5
{
    int n00;                            // 0x00
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A0B50
void sub_00000001404A0B50(UNIT* hUnit, unsigned int nArg2)
{
#line 3732 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3733 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit->uTypeData, "hUnit->uTypeData.ptPlrInfo");
    Object_1404A0B50_2* snapshotCollection = (Object_1404A0B50_2*)hUnit->uTypeData->p218;
#line 3736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    int nLocal2 = StatsGetCurrentStat((UNIT*)hUnit, 8, 0);
    int nLocal3 = nLocal2;
    int nLocal4 = 800;
    int nLocal5 = 0;
    for (; nLocal5 < 16; ++nLocal5)
    {
        int nLocal6 = (snapshotCollection->nC0 + nLocal5) % 16;
        Object_1404A0B50_4* pLocal7 = (Object_1404A0B50_4*)(&((Object_1404A0B50_3*)snapshotCollection)[nLocal6]);
        if ((unsigned int)(pLocal7->n04 + 800) >= nArg2)
        {
            break;
        }
        else
        {
            if (pLocal7->n08)
            {
                nLocal3 -= pLocal7->n00;
                pLocal7->n08 = 0;
            }
        }
    }
    int nLocal8 = 0;
    nLocal3 = ((Object_1404A0B50_5*)bcMax(&nLocal3, &nLocal8))->n00;
    if (nLocal3 != nLocal2)
    {
        STATLIST_SetUnitStat((UNIT*)hUnit, 8, nLocal3, 0);
    }
}
