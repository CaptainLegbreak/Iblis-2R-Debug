// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140BF38C0(UNIT*, int, int, int, void*, void*, void*);   // 0x0000000140BF38C0

// 0x0000000140E72F30
int sub_0000000140E72F30(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = pLocal1;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    int nLocal6 = sub_0000000140BF38C0(pArg2, 1, nArg3, nArg4, &nLocal3, &nLocal5, &nLocal4);
    pLocal2->nParam1 = nLocal5;
    pLocal2->n28 = nLocal4;
    pLocal2->n2C = nLocal6;
    pLocal2->n30 = nLocal3;
    return 1;
}
