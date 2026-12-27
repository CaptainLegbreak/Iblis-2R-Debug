// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct D2CharStatsTxt;
struct D2MonStatsTxt;
struct UNIT;
struct D2MonStatsTxt
{
    char _unk0x00[0x6A];
    short nRunSpeed;                    // 0x6A
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3D];
    unsigned char nRunSpeed;            // 0x3D
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};
struct D2SkillsTxt
{
    char _unk0x00[0x158];
    short an158[1];                         // 0x158
};

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void CUNIT_SetPathTargetToTargetUnit(void*, int);   // 0x00000001403A01F0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91E0(void*);   // 0x00000001403A91E0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_0000000140704750(void*, UNIT*);   // 0x0000000140704750
void sub_0000000140707A60(void*);   // 0x0000000140707A60
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140707D00(UNIT*, D2DynamicPathStrc*);   // 0x0000000140707D00
int sub_000000014072E590(unsigned char, int);   // 0x000000014072E590
int sub_00000001408C6710(UNIT*, int);   // 0x00000001408C6710
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
void sub_00000001409E85E0(D2DynamicPathStrc*, int, void*, int);   // 0x00000001409E85E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void* sub_0000000140A2E750();   // 0x0000000140A2E750

// 0x000000014072CE90
int sub_000000014072CE90(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillStrc* hSkill = UNITS_GetUsedSkill(pArg1);
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp"
    D2_ASSERT(hSkill);
    if (!hSkill)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3;
    if (sub_00000001409D54B0(hSkill, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 378) == nArg2 && pArg1 == UnitGetControl(sub_0000000140367E00()) && (nLocal3 = SKILLS_GetFlags(hSkill)) & 1)
        return 0;
    D2DynamicPathStrc* pLocal4 = sub_00000001409F41F0(pArg1);
    if (!pLocal4)
        return 0;
    UNIT* pLocal5 = UnitGetEnemy(pArg1);
    if (!UnitGetType(pArg1))
    {
        int nLocal6 = sub_00000001409F6A00(pArg1, pLocal5);
        if (pLocal5 && sub_00000001409FDE50(pArg1, pLocal5, nLocal6, nullptr))
            return sub_0000000140704750(pArg1, pLocal5);
    }
    if (!UnitGetType(pArg1))
    {
        if (pLocal2->an158[0] > 0)
            sub_0000000140601530(pLocal2->an158[0], pArg1, 0, 0, 0);
    }
    else if (UnitGetType(pArg1) == 1)
    {
        int nLocal7 = sub_00000001408C6710(pArg1, nArg2);
        if (nLocal7 > 0)
            sub_0000000140601530(nLocal7, pArg1, 0, 0, 0);
    }
    D2SkillStrc* pLocal8 = hSkill;
    if (pLocal5 && !StatsGetState_1409D1C80(pLocal5, 54))
    {
        pLocal8->n2C = UnitGetType(pLocal5);
        pLocal8->n30 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 424);
    }
    else
    {
        pLocal8->n2C = 6;
        pLocal8->n30 = 0;
    }
    int nLocal9 = 256;
    pLocal8->n28 = 7;
    if (!UnitGetType(pArg1))
    {
        D2CharStatsTxt* pLocal10 = (D2CharStatsTxt*)sub_000000014038E4C0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 443));
        if (pLocal10)
            nLocal9 = pLocal10->nRunSpeed << 8;
    }
    else
    {
        D2MonStatsTxt* pLocal11 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 451));
        if (pLocal11)
        {
            nLocal9 = pLocal11->nRunSpeed << 8;
            if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 455) == 211)
                pLocal8->n28 = 15;
            PATH_SetNewDistance(pLocal4, 20);
        }
    }
    int nLocal12 = StatsGetCurrentStat(pArg1, 67, 0);
    nLocal12 = nLocal12 > 50 ? nLocal12 : 50;
    nLocal12 += sub_000000014072E590(nLocal1, nArg2);
    int nLocal13 = (int)sub_000000014040F460(nLocal9, nLocal12, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 465);
    sub_00000001409E85E0((D2DynamicPathStrc*)pLocal4, nLocal13, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsPal.cpp", 466);
    sub_00000001409E9480((D2DynamicPathStrc*)pLocal4, 7);
    sub_0000000140707D00(pArg1, pLocal4);
    if (pLocal5)
        CUNIT_SetPathTargetToTargetUnit(pArg1, 1);
    SKILLS_SetFlags(hSkill, 0x1001);
    pLocal8->nParam1 = 0;
    sub_0000000140707A60(pArg1);
    void* pLocal14 = sub_00000001403A91E0(sub_0000000140A2E750());
    UNIT* pLocal15 = pArg1;
    sub_00000001403A8B00(pLocal14, &pLocal15);
    return 1;
}
