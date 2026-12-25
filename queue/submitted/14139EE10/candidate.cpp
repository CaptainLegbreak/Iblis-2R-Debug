// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14139EE10;
struct Object_14139EE10_1;
struct UNIT;
struct Object_14139EE10_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14139EE10
{
    UNIT** p00;                             // 0x00
    Object_14139EE10_1* p08;                // 0x08
};
struct D2SkillStrc
{
    short* pSkillsTxt;                      // 0x00
};

D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x000000014139EE10
unsigned char sub_000000014139EE10(Object_14139EE10* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(*pArg1->p00);
    if (pLocal1)
    {
        pArg1->p08->n00 = 2;
        pArg1->p08->n08 = *pLocal1->pSkillsTxt;
        pArg1->p08->n0C = 0;
        return 1;
    }
    return 0;
}
