// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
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
int sub_0000000140707C10(UNIT*);   // 0x0000000140707C10
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140897F20
int sub_0000000140897F20(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = sub_0000000140707C10(pArg1);
    UNIT* pLocal6 = UnitGetEnemy(pArg1);
    int nLocal7 = 0;
    if (!pLocal6)
    {
        pLocal6 = (UNIT*)sub_00000001407065A0(pArg1, 0, 0, nLocal5, 0x20003, -1, &nLocal7);
        if (!pLocal6)
        {
            pLocal4->nParam1 = 0;
            return 1;
        }
    }
    else
        nLocal7 = sub_0000000140706510(pArg1, 0, 0, nLocal5, 0x20003);
    int nLocal8 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an190[0], nArg2, nArg3);
    nLocal7 = nLocal7 < nLocal8 ? nLocal7 : nLocal8;
    pLocal4->nParam1 = nLocal7;
    int nLocal9 = UnitGetGameY(pLocal6);
    int nLocal10 = UnitGetGameX(pLocal6);
    D2DynamicPathStrc* pLocal11 = sub_00000001409F41F0(pArg1);
    sub_00000001409EAAD0(pLocal11, nLocal10, nLocal9, 0);
    pLocal4->n2C = UnitGetType(pLocal6);
    pLocal4->n30 = UnitGetIdEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsAma.cpp", 167);
    return 1;
}
