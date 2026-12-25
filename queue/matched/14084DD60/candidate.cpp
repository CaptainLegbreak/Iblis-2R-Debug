// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2SkillsTxt;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct Object_14084DD60;
struct UNIT;
struct Object_14084DD60
{
    char _unk0x00[0x1C];
    unsigned char an1C[1];                  // 0x1C
    char _unk0x1D[0x3];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    int an2C[1];                            // 0x2C
};
struct D2DataTablesStrc
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short an74[1];                          // 0x74
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
int sub_000000014084DA60(int);   // 0x000000014084DA60
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE76A0(unsigned char, void*, int, int, int);   // 0x0000000140AE76A0

// 0x000000014084DD60
void sub_000000014084DD60(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n420);
    short* pLocal4 = (short*)sub_000000014070C780(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState(pArg1, nLocal6))
            continue;
        D2StatListStrc* pLocal7 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (!pLocal7)
            continue;
        int nLocal8 = STATLIST_GetStatValue(nLocal1, pLocal7, 350, 0);
        if (nLocal8 <= 0 || nLocal8 >= DataTablesGetNumSkills(nLocal1))
            continue;
        D2SkillsTxt* pLocal9 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal8);
        if (!pLocal9)
            continue;
        int nLocal10 = STATLIST_GetStatValue(nLocal1, pLocal7, 351, 0);
        if (nLocal10 <= 0)
            continue;
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
        D2_ASSERT_TEXT(pLocal9->an74[0] >= 0 && pLocal9->an74[0] < DataTablesGetNumStats(nLocal1), "skillData->wAuraStat[0] >= 0 && skillData->wAuraStat[0] < DataTablesGetNumStats(ver)");
        if (pLocal9->an74[0] < 0 || pLocal9->an74[0] >= DataTablesGetNumStats(nLocal1))
            continue;
        int nLocal11 = STATLIST_GetStatValue(nLocal1, pLocal7, pLocal9->an74[0], 0);
        if (nLocal11 <= 0)
            continue;
        Object_14084DD60* pLocal12 = (Object_14084DD60*)sub_000000014038E6C0(nLocal1, nLocal8);
        if (!pLocal12)
        {
            int nLocal13 = sub_00000001409D6F60(nLocal1, pArg1, nLocal8, nLocal10, 1) >> 8;
            int nLocal14 = *pArg2;
            *pArg2 = nLocal14 + nLocal13;
            int nLocal15 = sub_00000001409D70E0(nLocal1, pArg1, nLocal8, nLocal10, 1) >> 8;
            int nLocal16 = *pArg3;
            *pArg3 = nLocal16 + nLocal15;
            continue;
        }
        nLocal11 = ((nLocal11 > 1 ? nLocal11 : 1) < 3 ? nLocal11 > 1 ? nLocal11 : 1 : 3) - 1;
        int nLocal17 = sub_0000000140AE76A0(nLocal1, pArg1, pLocal12->an20[nLocal11], nLocal8, nLocal10);
        int nLocal18 = *pArg2;
        *pArg2 = nLocal18 + nLocal17;
        int nLocal19 = sub_0000000140AE76A0(nLocal1, pArg1, pLocal12->an2C[nLocal11], nLocal8, nLocal10);
        int nLocal20 = *pArg3;
        *pArg3 = nLocal20 + nLocal19;
        if (pLocal12->an1C[nLocal11] > 0 && pLocal12->an1C[nLocal11] < 13)
            *pArg4 = sub_000000014084DA60(pLocal12->an1C[nLocal11]);
    }
}
