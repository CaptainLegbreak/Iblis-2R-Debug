// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
    char _unk0x88[0x108];
    int an190[1];                           // 0x190
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140706510(void*, int, int, int, int);   // 0x0000000140706510
void* sub_00000001407065A0(void*, int, int, int, int, int, int*);   // 0x00000001407065A0
int sub_0000000140897B70(void*, int, int);   // 0x0000000140897B70
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140897C10
int sub_0000000140897C10(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!sub_0000000140897B70(pArg1, nArg2, nArg3))
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    UNIT* pLocal5 = UnitGetEnemy(pArg1);
    int nLocal6 = 0;
    if (!pLocal5)
        pLocal5 = (UNIT*)sub_00000001407065A0(pArg1, 0, 0, nLocal4, 3, -1, &nLocal6);
    else
        nLocal6 = sub_0000000140706510(pArg1, 0, 0, nLocal4, 3);
    int nLocal7 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[2], nArg2, nArg3);
    int nLocal8 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    if (nLocal7 > nLocal8)
        nLocal7 = nLocal8;
    nLocal6 = (nLocal6 > nLocal7 ? nLocal6 : nLocal7) < nLocal8 ? nLocal6 > nLocal7 ? nLocal6 : nLocal7 : nLocal8;
    D2SkillStrc* pLocal9 = pLocal3;
    pLocal9->nParam1 = nLocal6;
    if (pLocal5)
    {
        pLocal9->n2C = UnitGetType(pLocal5);
        pLocal9->n30 = UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 102);
    }
    else
    {
        pLocal9->n2C = 1;
        pLocal9->n30 = -1;
    }
    if (pLocal5)
    {
        int nLocal10 = UnitGetGameY(pLocal5);
        int nLocal11 = UnitGetGameX(pLocal5);
        D2DynamicPathStrc* pLocal12 = sub_00000001409F41F0(pArg1);
        sub_00000001409EAAD0(pLocal12, nLocal11, nLocal10, 0);
    }
    return 1;
}
