// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140E716F0;
struct Object_140E716F0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E716F0
int sub_0000000140E716F0(Object_140E716F0* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = pLocal2;
    int nLocal4 = sub_0000000140AE7590(pArg1->n106, (UNIT*)pArg2, pLocal1->an190[0], nArg3, nArg4);
    nLocal4 = nLocal4 < 1 ? 1 : nLocal4;
    pLocal3->nParam1 = pArg1->n170 + nLocal4;
    if (!StatsGetState_1409D1C80(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 1);
    return 1;
}
