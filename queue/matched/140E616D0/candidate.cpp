// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140A3EBC0;
struct Object_140A3EBC0
{
    char _unk0x00[0x10];
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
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
int sub_0000000140491100(void*, int);   // 0x0000000140491100
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E616D0
int sub_0000000140E616D0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    Object_140A3EBC0 tLocal4;
    Object_140A3EBC0* pLocal5 = &tLocal4;
    sub_0000000140A3EBC0(pLocal5);
    int nLocal6 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x873);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal5, nLocal6 + UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x873));
    int nLocal7 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    int nLocal8 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg3, nArg4);
    int nLocal9 = sub_0000000140491100(pLocal5, nLocal8 - nLocal7) + nLocal7;
    nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    D2SkillStrc* pLocal10 = pLocal2;
    pLocal10->nParam1 = nLocal9;
    pLocal10->n2C = UnitGetType(pLocal3);
    pLocal10->n30 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp", 0x87D);
    return 1;
}
