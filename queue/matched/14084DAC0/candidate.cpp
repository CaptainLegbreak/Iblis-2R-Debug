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
struct UNIT;
struct D2DataTablesStrc
{
    char _unk0x00[0x420];
    unsigned char n420;                     // 0x420
};
struct D2SkillsTxt
{
    char _unk0x00[0x64];
    unsigned char n64;                      // 0x64
    char _unk0x65[0xF];
    short an74[1];                          // 0x74
};

int sub_0000000140367E00();   // 0x0000000140367E00
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* sub_000000014070C780(void*);   // 0x000000014070C780
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140860C00(unsigned char, int, int);   // 0x0000000140860C00
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DATATBLS_GetDataTables(unsigned char);   // 0x0000000140924590
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014084DAC0
int sub_000000014084DAC0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
    D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DATATBLS_GetDataTables(nLocal2);
    int nLocal4 = 0;
    Object_140420460* pLocal5 = (Object_140420460*)(&pLocal3->n420);
    short* pLocal6 = (short*)sub_000000014070C780(pLocal5);
    for (short* pLocal7 = (short*)sub_0000000140420460(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        short nLocal8 = *pLocal6;
        if (!StatsGetState(pLocal1, nLocal8))
            continue;
        D2StatListStrc* pLocal9 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pLocal1, nLocal8);
        if (!pLocal9)
            continue;
        int nLocal10 = STATLIST_GetStatValue(nLocal2, pLocal9, 350, 0);
        if (nLocal10 <= 0 || nLocal10 >= DataTablesGetNumSkills(nLocal2))
            continue;
        D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal10);
        if (!pLocal11)
            continue;
        int nLocal12 = STATLIST_GetStatValue(nLocal2, pLocal9, 351, 0);
        if (nLocal12 <= 0)
            continue;
        if (pLocal11->n64 == 1)
        {
#line 195 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp"
            D2_ASSERT_TEXT(pLocal11->an74[0] >= 0 && pLocal11->an74[0] < DataTablesGetNumStats(nLocal2), "skillData->wAuraStat[0] >= 0 && skillData->wAuraStat[0] < DataTablesGetNumStats(ver)");
            if (pLocal11->an74[0] < 0 || pLocal11->an74[0] >= DataTablesGetNumStats(nLocal2))
                continue;
            int nLocal13 = STATLIST_GetStatValue(nLocal2, pLocal9, pLocal11->an74[0], 0);
            if (nLocal13 <= 0)
                continue;
            int nLocal14 = sub_0000000140860C00(nLocal2, nLocal10, nLocal12);
            nLocal4 += nLocal14 * nLocal13;
        }
    }
    return nLocal4;
}
