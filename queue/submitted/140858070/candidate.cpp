// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x284];
    unsigned char n284;                     // 0x284
};

void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140858070
void sub_0000000140858070(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, D2SkillsTxt* pArg5, int nArg6, unsigned short nArg7)
{
    int nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    int nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, nArg4, nArg6, 1);
    if (nLocal1 != 0 || nLocal2 != 0)
    {
        nLocal1 >>= 8;
        nLocal2 >>= 8;
        sub_0000000140857F40(pArg3, nLocal1, nLocal2, pArg5->n284, nArg7);
    }
}
