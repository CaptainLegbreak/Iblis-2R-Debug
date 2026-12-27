// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x16C];
    int an16C[1];                           // 0x16C
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    unsigned int nParam1;                   // 0x24
};

int sub_0000000140369110();   // 0x0000000140369110
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_00000001405F0EB0(void*);   // 0x00000001405F0EB0
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001405F23F0(UNIT*, int);   // 0x00000001405F23F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140718140(void*, int, int);   // 0x0000000140718140
// iblis: differs this caller does not show the class behind the pointer
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408A94D0
int sub_00000001408A94D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    if (sub_0000000140369110() > pLocal4->nParam1)
    {
        SKILLS_GetPassiveState(pArg1, 12, 0);
        return 0;
    }
    UNIT* pLocal5 = (UNIT*)sub_0000000140718140(pArg1, nArg2, nArg3);
    if (!pLocal5)
        return 0;
    sub_00000001405F0EB0(pLocal5);
    int nLocal6 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->an16C[0], nArg2, nArg3);
    GFXUTIL_SetMotionVectorA(pLocal5, 0, 0, nLocal6);
    sub_00000001405F23F0(pLocal5, 1);
    UNITS_SetUnitFlag40(pArg1, 0);
    return 1;
}
