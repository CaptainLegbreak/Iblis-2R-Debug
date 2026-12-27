// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

int SKILLDESC_GetETypeDamageStr(int);   // 0x000000014084D9D0
void sub_0000000140858420(void*, int, int, unsigned short);   // 0x0000000140858420
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140858680
void sub_0000000140858680(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6)
{
    int nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal1 = nLocal1 * 25 * 3;
    nLocal1 >>= 8;
    int nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    nLocal2 = nLocal2 * 25 * 3;
    nLocal2 >>= 8;
    unsigned short nLocal3 = SKILLDESC_GetETypeDamageStr(pArg5->n284);
    if (!nLocal3)
        nLocal3 = 0x10A1;
    sub_0000000140858420(pArg3, nLocal1, nLocal2, 0x10A1);
}
