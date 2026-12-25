// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_1404A07E0;
struct Object_1404A07E0_1;
struct Object_1404A07E0_2;
struct Object_1404A07E0_3;
struct Object_1404A07E0_4;
struct Object_1404A07E0
{
    char _unk0x00[0x10];
    Object_1404A07E0_1* p10;            // 0x10
};
struct Object_1404A07E0_1
{
    char _unk0x00[0x218];
    void* p218;                         // 0x218
};
struct Object_1404A07E0_2
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    unsigned int nC4;                   // 0xC4
};
struct Object_1404A07E0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_1404A07E0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830

// 0x00000001404A07E0
bool sub_00000001404A07E0(Object_1404A07E0* hUnit, int nArg2)
{
#line 3662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 3663 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(hUnit->p10, "hUnit->uTypeData.ptPlrInfo");
    Object_1404A07E0_2* snapshotCollection = (Object_1404A07E0_2*)hUnit->p10->p218;
#line 3666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp"
    D2_ASSERT_TEXT(snapshotCollection, "snapshotCollection");
    bool nLocal2 = (unsigned int)sub_0000000140367DA0() >= snapshotCollection->nC4;
    if (nLocal2)
    {
        Object_1404A07E0_4* pLocal3 = (Object_1404A07E0_4*)(&((Object_1404A07E0_3*)snapshotCollection)[snapshotCollection->nC0].n00);
        if (pLocal3->n08)
        {
            sub_0000000140912830((UNIT*)hUnit, 8, -pLocal3->n00, 0);
            pLocal3->n08 = 0;
        }
        pLocal3->n00 = nArg2;
        pLocal3->n04 = sub_0000000140367DA0();
        pLocal3->n08 = 1;
        snapshotCollection->nC0 = (snapshotCollection->nC0 + 1) % 16;
    }
    return (bool)nLocal2;
}
