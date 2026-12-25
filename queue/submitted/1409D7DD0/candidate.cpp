// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SkillStrc;
struct Object_1409D8060;
struct UNIT;
struct Object_1409D7DD0;
struct Object_1409D7DD0_1;
struct Object_1409D7DD0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409D7DD0
{
    Object_1409D7DD0_1 a00[32];
};

int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
int sub_00000001409D8060(void*, void*, void*, int, Object_1409D8060*);   // 0x00000001409D8060
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
unsigned char sub_00000001409F8920(UNIT*);   // 0x00000001409F8920
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0

// 0x00000001409D7DD0
int SKILLS_GetWeaponMasteryBonus(void* hUnit, void* pArg2, void* pArg3, int nArg4)
{
#line 3972 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    if (!hUnit || !pArg2)
    {
        return 0;
    }
    if (!pArg3)
    {
        pArg3 = UNITS_GetUsedSkill((UNIT*)hUnit);
    }
    int nLocal1 = 0;
    int nLocal2 = sub_00000001409D8060(hUnit, pArg2, pArg3, nArg4, (Object_1409D8060*)(&nLocal1));
    if (nLocal1)
    {
        return nLocal2;
    }
    int nLocal3;
    switch (nArg4)
    {
    case 0:
    {
        nLocal3 = 342;
        break;
    }
    case 1:
    {
        nLocal3 = 343;
        break;
    }
    case 2:
    {
        nLocal3 = 344;
        break;
    }
    case 6:
    {
        nLocal3 = 203;
        break;
    }
    case 7:
    {
        nLocal3 = 209;
        break;
    }
    default:
        return 0;
    }
    Object_1409D7DD0 tLocal5;
    int nLocal4 = sub_0000000140916770((UNIT*)hUnit, nLocal3, &tLocal5, 32);
    int nLocal6 = (int)0x80000000;
    unsigned char nLocal7 = sub_00000001409F8920((UNIT*)hUnit);
    int nLocal8 = 0;
    for (; nLocal8 < nLocal4; ++nLocal8)
    {
        unsigned short nLocal9 = (unsigned short)(tLocal5.a00[nLocal8].n00 & 0xFFFF);
        unsigned short nLocal10 = (unsigned short)(nLocal9 >> 14);
        if (nLocal10 == 2 && !nLocal7)
        {
            continue;
        }
        if (nLocal10 == 1 && nLocal7)
        {
            continue;
        }
        nLocal9 = (unsigned short)(nLocal9 & 0x3FFF);
        if ((!nLocal9 || ITEMSIsA((UNIT*)pArg2, nLocal9)) && tLocal5.a00[nLocal8].n04 > nLocal6)
        {
            nLocal6 = tLocal5.a00[nLocal8].n04;
        }
    }
    return nLocal6 == (int)0x80000000 ? 0 : nLocal6;
}
