// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};

int sub_000000014089A7F0(void*, int, int, int, int, int);   // 0x000000014089A7F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014089A760
int sub_000000014089A760(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3 = pLocal2->nParam1;
    int nLocal4 = pLocal2->n28;
    int nLocal5 = pLocal2->n2C;
    return sub_000000014089A7F0(pArg1, nArg2, nArg3, nLocal3, nLocal4, nLocal5);
}
