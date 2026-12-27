// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillsTxt;
enum GameVersion : unsigned char;
struct Property;
struct UNIT;
struct Unit;
struct Object_140B22240;
struct Object_140B22240_1;
struct Object_140B22240
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B22240_1
{
    char _unk0x00[0x20A];
    short n20A;                         // 0x20A
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int sub_0000000140A407B0(UNIT*);   // 0x0000000140A407B0
int sub_0000000140B1C740(unsigned char, int, int, int);   // 0x0000000140B1C740
int ItemModsAddProperty(GameVersion, int, Unit*, Unit*, Property const*, int, short, unsigned short, int, int, int, void*);   // 0x0000000140B207F0
// iblis: differs the caller passes 12 arguments

// 0x0000000140B22240
int ITEMMODS_PropertyFunc11(unsigned char nArg1, int nArg2, void* pArg3, void* pArg4, Object_140B22240* ptProperty, int nArg6, unsigned short nArg7, void*, void*, int nArg10, int nArg11, void* pArg12)
{
#line 2903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(ptProperty, "ptProperty");
    if (!ptProperty)
    {
        return 0;
    }
    int nLocal1 = ptProperty->n04;
#line 2910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < DataTablesGetNumSkills(nArg1), "nSkill >= 0 && nSkill < DataTablesGetNumSkills(ver)");
    if (nLocal1 < 0 || nLocal1 >= DataTablesGetNumSkills(nArg1))
    {
        return 0;
    }
    int nLocal2 = ptProperty->n08;
    if (nLocal2 <= 0)
    {
        nLocal2 = 5;
    }
    int nLocal3 = sub_0000000140A407B0((UNIT*)pArg4);
    int nLocal4 = ptProperty->n0C;
    int nLocal5 = sub_0000000140B1C740(nArg1, nLocal4, nLocal3, nLocal1);
    Object_140B22240_1* pLocal6 = (Object_140B22240_1*)SKILLS_GetSkillsTxtRecord(nArg1, nLocal1);
#line 2926 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
    D2_ASSERT_TEXT(pLocal6 && pLocal6->n20A, "ptSkill && ptSkill->nItemEffect != 0");
    int nLocal7 = (nLocal1 << 6) + (nLocal5 & 63);
    return ItemModsAddProperty((GameVersion)nArg1, nArg2, (Unit*)pArg3, (Unit*)pArg4, (Property const*)ptProperty, nArg6, (short)nArg7, *(unsigned short*)((char*)&nLocal7 + 0), nLocal2, nArg10, nArg11, pArg12);
}
