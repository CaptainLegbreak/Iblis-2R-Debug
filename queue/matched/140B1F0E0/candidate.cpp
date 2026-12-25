// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataTablesStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140B1F0E0;
struct Object_140B1F0E0_1;
struct Object_140B1F0E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B1F0E0_1
{
    char _unk0x00[0x14D0];
    int n14D0;                          // 0x14D0
    int n14D4;                          // 0x14D4
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int DataTablesGetSkillMax(unsigned char, int);   // 0x000000014070C560
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int SKILLS_GetLevelRequirementForCharges(unsigned char, int);   // 0x00000001409D63C0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
void* sItemModsGetStatList(UNIT*, UNIT*, int, int);   // 0x0000000140B1D160

// 0x0000000140B1F0E0
int ITEMMODS_AssignChargedSkill(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B1F0E0* ptProperty, int nArg6, void*, int nArg8, int nArg9)
{
#line 979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    int nLocal1 = ptProperty->n04;
#line 986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    void* ptSkill = (void*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal1);
#line 992 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptSkill, "ptSkill");
    if (!ptSkill)
    {
        return 0;
    }
    int nLocal3 = ptProperty->n0C;
    if (!nLocal3)
    {
        nLocal3 = sub_0000000140A407B0((UNIT*)pArg4) - SKILLS_GetLevelRequirementForCharges(nArg1, nLocal1);
        nLocal3 = nLocal3 / 4 + 1;
        nLocal3 = (nLocal3 > 1 ? nLocal3 : 1) < DataTablesGetSkillMax(nArg1, nLocal1) ? (nLocal3 > 1 ? nLocal3 : 1) : DataTablesGetSkillMax(nArg1, nLocal1);
    }
    else
    {
        if (nLocal3 < 0)
        {
            int nLocal4 = SKILLS_GetLevelRequirementForCharges(nArg1, nLocal1);
            int nLocal5 = 99 - nLocal4;
            if (nLocal5 < 1)
            {
                nLocal5 = 1;
            }
            nLocal5 = nLocal5 / -nLocal3;
            if (nLocal5 < 1)
            {
                nLocal5 = 1;
            }
            nLocal3 = (sub_0000000140A407B0((UNIT*)pArg4) - nLocal4) / nLocal5;
            if (nLocal3 <= 0)
            {
                nLocal3 = 1;
            }
        }
    }
    int nLocal6 = ptProperty->n08;
    if (!nLocal6)
    {
        nLocal6 = 5;
    }
    else
    {
        if (nLocal6 < 0)
        {
            nLocal6 = -nLocal6;
            nLocal6 += nLocal6 * nLocal3 / 8;
        }
    }
    nLocal6 = (nLocal6 > 1 ? nLocal6 : 1) < 255 ? (nLocal6 > 1 ? nLocal6 : 1) : 255;
    int nLocal8 = sub_0000000140A20210(ITEMS_GetItemSeed((UNIT*)pArg4), (int)(nLocal6 - nLocal6 / 8));
    int nLocal9 = nLocal8 + nLocal6 / 8 + 1;
    void* pLocal10 = sItemModsGetStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg8, nArg9);
    Object_140B1F0E0_1* pLocal11 = (Object_140B1F0E0_1*)DataTablesGetInstance(nArg1);
    int nLocal12 = (nLocal1 << pLocal11->n14D0) + (nLocal3 & pLocal11->n14D4);
    int nLocal13 = (nLocal6 << 8) + (nLocal9 & 255);
    StatListSetStat(nArg1, pLocal10, nArg6, nLocal13, *(unsigned short*)((char*)&nLocal12 + 0));
    return 1;
}
