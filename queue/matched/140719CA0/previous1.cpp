// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140719CA0;
struct Object_140719CA0_1;
struct Object_140719CA0
{
    char _unk0x00[0x16C];
    int a16C[1];
};
struct Object_140719CA0_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_000000014061A220(UNIT*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590

// 0x0000000140719CA0
int sub_0000000140719CA0(void* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140719CA0* pLocal2 = (Object_140719CA0*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = sub_000000014089F2E0((UNIT*)pArg1, nArg2);
#line 901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp"
    D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < DataTablesGetNumMissileStats(nLocal1), "nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver)");
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        return 0;
    }
    void* pLocal4 = sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[0], nArg2, nArg3);
    if (nLocal5 <= 0)
    {
        return 0;
    }
    int nLocal6 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[1], nArg2, nArg3);
    if (nLocal6 <= 0)
    {
        return 0;
    }
    int nLocal7 = sub_0000000140AE7590(nLocal1, pArg1, pLocal2->a16C[2], nArg2, nArg3);
    if (nLocal7 <= 0)
    {
        return 0;
    }
    Object_140719CA0_1* pLocal8 = (Object_140719CA0_1*)pLocal4;
    int nLocal9 = pLocal8->n24;
    ++pLocal8->n24;
    int nLocal10 = nLocal9;
    if (nLocal10 % nLocal5)
    {
        return 1;
    }
    void* pLocal11 = UNITS_GetSeed((UNIT*)pArg1);
    if (!pLocal11)
    {
        return 0;
    }
    int nLocal12 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal6 * 2 + 1) - nLocal6;
    int nLocal13 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal6 * 2 + 1) - nLocal6;
    int nLocal14 = sub_0000000140491090((D2SeedStrc*)pLocal11, nLocal7);
    sub_000000014061A220((UNIT*)pArg1, nLocal3, 0, 0, nLocal12, nLocal13, nArg2, nArg3, GetUnitCastId((UNIT*)pArg1), nLocal14);
    return 1;
}
