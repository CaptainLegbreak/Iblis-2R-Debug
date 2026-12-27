// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int an1B8[1];                           // 0x1B8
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
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UNITS_GetFrameCount(UNIT const*);   // 0x00000001409F5E30
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50

// 0x000000014071E350
int sub_000000014071E350(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal3)
        return 0;
    D2SkillStrc* pLocal4 = pLocal3;
    UNIT* pLocal5 = (UNIT*)sub_000000014039C750(pLocal4->n30, pLocal4->n2C);
    if (!pLocal5)
    {
        pLocal4->nParam1 = 0;
        return 0;
    }
    if (!sub_00000001409FDE50(pArg1, pLocal5, 0, nullptr))
        return 0;
    int nLocal6 = pLocal4->nParam1;
    --pLocal4->nParam1;
    int nLocal7 = nLocal6;
    if (nLocal7 <= 0)
        return 0;
    sub_00000001409F9160(pArg1, pLocal2->an1B8[0]);
    UNITS_SetFrameCount(pArg1, UNITS_GetFrameCount((UNIT const*)pArg1) + 1);
    return 1;
}
