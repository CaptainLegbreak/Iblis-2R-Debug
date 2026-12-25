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
struct Object_140B22700;
struct Object_140B22700_1;
struct Object_140B22700
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22700_1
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
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
void* sItemModsGetStatList(UNIT*, UNIT*, int, int);   // 0x0000000140B1D160

// 0x0000000140B22700
int ITEMMODS_PropertyFunc19(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22700* ptProperty, void*, short nArg7, void*, int nArg9, int nArg10, int nArg11)
{
#line 3016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg4) != 4)
    {
        return 0;
    }
    int nLocal2 = ptProperty->n04;
#line 3027 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && nLocal2 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    void* pLocal3 = (void*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal2);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = ptProperty->n0C;
    if (!nLocal4)
    {
        int nLocal5 = sub_0000000140A407B0((UNIT*)pArg4);
        nLocal4 = nLocal5 - SKILLS_GetLevelRequirementForCharges(nArg1, nLocal2);
        nLocal4 = nLocal4 / 4 + 1;
        nLocal4 = (nLocal4 > 1 ? nLocal4 : 1) < DataTablesGetSkillMax(nArg1, nLocal2) ? (nLocal4 > 1 ? nLocal4 : 1) : DataTablesGetSkillMax(nArg1, nLocal2);
    }
    else
    {
        if (nLocal4 < 0)
        {
            int nLocal6 = SKILLS_GetLevelRequirementForCharges(nArg1, nLocal2);
            int nLocal7 = 99 - nLocal6;
            if (nLocal7 < 1)
            {
                nLocal7 = 1;
            }
            nLocal7 = nLocal7 / -nLocal4;
            if (nLocal7 < 1)
            {
                nLocal7 = 1;
            }
            nLocal4 = (sub_0000000140A407B0((UNIT*)pArg4) - nLocal6) / nLocal7;
            if (nLocal4 <= 0)
            {
                nLocal4 = 1;
            }
        }
    }
    int nLocal1 = ptProperty->n08;
    if (!nLocal1)
    {
        nLocal1 = 5;
    }
    else
    {
        if (nLocal1 < 0)
        {
            nLocal1 = -nLocal1;
            nLocal1 += nLocal1 * nLocal4 / 8;
        }
    }
    nLocal1 = (nLocal1 > 1 ? nLocal1 : 1) < 255 ? (nLocal1 > 1 ? nLocal1 : 1) : 255;
    int nLocal10 = sub_0000000140A20210(ITEMS_GetItemSeed((UNIT*)pArg4), ((int)(nLocal1 - nLocal1 / 8)));
    int nLocal11 = nLocal10 + nLocal1 / 8 + 1;
    void* pLocal12 = sItemModsGetStatList((UNIT*)pArg3, (UNIT*)pArg4, nArg10, nArg11);
    Object_140B22700_1* pLocal13 = (Object_140B22700_1*)DataTablesGetInstance(nArg1);
    int nLocal14 = (nLocal2 << pLocal13->n14D0) + (nLocal4 & pLocal13->n14D4);
    nArg9 = (nLocal1 << 8) + (nLocal11 & 255);
    StatListSetStat(nArg1, pLocal12, nArg7, nArg9, *(unsigned short*)((char*)&nLocal14 + 0));
    return nLocal1;
}
