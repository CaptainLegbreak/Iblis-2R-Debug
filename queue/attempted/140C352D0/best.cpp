// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SkillsTxt;
struct D2SummonStrc;
struct Object_140C9ED20;
struct Object_140E7F720;
struct UNIT;
struct D2SummonStrc
{
    int n00;                                // 0x00
    int _unk0x04;
    UNIT* p08;                              // 0x08
    short n10;                              // 0x10
    short _unk0x12;
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x112];
    char c112;                              // 0x112
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
int sub_0000000140A65920(void*);   // 0x0000000140A65920
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
int sub_0000000140AF1AE0(void*);   // 0x0000000140AF1AE0
int sub_0000000140AF26E0(void*);   // 0x0000000140AF26E0
void sub_0000000140AF2720(void*, int);   // 0x0000000140AF2720
UNIT* sub_0000000140BF2F90(D2GameStrc*, D2SummonStrc*);   // 0x0000000140BF2F90
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CC4750(void*, void*, void*);   // 0x0000000140CC4750
void sub_0000000140E2A610(void*, void*, void*, int, int, int, int);   // 0x0000000140E2A610
void sub_0000000140E7F720(Object_140E7F720*, UNIT*, int, int);   // 0x0000000140E7F720

// 0x0000000140C352D0
int sub_0000000140C352D0(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (!SUNIT_GetOwner(pArg1, pArg2) || !sub_0000000140AF26E0(pArg2))
        return 2;
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg2)))
    {
        UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
        if (!pLocal1)
            return 2;
        int nLocal2 = sub_0000000140AF0260(pArg2);
        int nLocal3 = sub_0000000140AF0030(pArg2);
        D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal2);
        if (!pLocal4)
            return 2;
        int nLocal5;
        int nMonster = sub_0000000140BF38C0(pLocal1, 0, nLocal2, nLocal3, &nLocal5, nullptr, nullptr);
#line 1925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT(nMonster >= 0);
        if (nMonster < 0)
            return 0;
        char cLocal6 = pLocal4->c112;
#line 1932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
        D2_ASSERT_TEXT(pLocal4->c112 >= -1 && pLocal4->c112 < DataTablesGetNumPetTypes(pArg1->nDataSet), "ptSkill->bPetType >= -1 && ptSkill->bPetType < DataTablesGetNumPetTypes(ptGame->gameVersion)");
        if ((unsigned char)cLocal6 < 0 || (unsigned char)cLocal6 >= DataTablesGetNumPetTypes(pArg1->nDataSet))
            cLocal6 = 0;
        UNIT* pLocal7 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 1, sub_0000000140AF1AE0(pArg2));
        if (pLocal1 && pLocal7)
        {
            D2SummonStrc tLocal8;
            memset(&tLocal8, 0, 48);
            tLocal8.n00 = 13;
            tLocal8.p08 = pLocal1;
            tLocal8.n10 = (short)nMonster;
            tLocal8.n14 = 0;
            tLocal8.n18 = nLocal5;
            tLocal8.n1C = UnitGetGameX(pArg2);
            tLocal8.n20 = UnitGetGameY(pArg2);
            tLocal8.n24 = (unsigned char)cLocal6;
            UNIT* pLocal9 = sub_0000000140BF2F90(pArg1, &tLocal8);
            if (pLocal9)
            {
                sub_0000000140CC45A0(pArg1, pLocal9, UnitGetIdEx(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x7A2), 1, 0, 0);
                sub_0000000140CC4750(pArg1, pLocal7, pLocal9);
                sub_0000000140CA9D20(pArg1, pLocal9, 15, 0);
                sub_0000000140E2A610(pArg1, pLocal1, pLocal9, nLocal2, nLocal3, GetUnitCastId(pArg2), 0);
                sub_00000001409FBB80(pLocal9, pLocal1);
                sub_0000000140E7F720((Object_140E7F720*)pArg1, pLocal9, 0, 9);
                sub_0000000140AF2720(pArg2, sub_0000000140AF26E0(pArg2) - 1);
            }
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
