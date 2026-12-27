// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_000000014084E960(void*, unsigned short, int, unsigned char);   // 0x000000014084E960
void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x0000000140858760
void sub_0000000140858760(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetElementalLength(nArg1, pArg2, nArg4, nArg6, 0);
    int nLocal2 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal3 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * nLocal1 >> 8;
    nLocal3 = nLocal3 * nLocal1 >> 8;
    sub_000000014084E960(pArg3, 0x2B0E, nLocal1, 0);
    sub_0000000140857F40(pArg3, nLocal2, nLocal3, pArg5->n284, 0);
}
