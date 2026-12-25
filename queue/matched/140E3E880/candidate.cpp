// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char n24D;                     // 0x24D
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140E3E250(void*, void*, void*, void*, int, int, int, unsigned char, unsigned char);   // 0x0000000140E3E250

// 0x0000000140E3E880
int sub_0000000140E3E880(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = Validate(pArg1, pArg2);
    unsigned char nLocal3 = (unsigned char)(pLocal1->n24D ? pLocal1->n24D : 128);
    int nLocal4 = 0;
    unsigned char nLocal5 = 1;
    return sub_0000000140E3E250(pArg1, pArg2, pLocal2, pLocal1, nArg3, nArg4, 0, nLocal3, 1);
}
