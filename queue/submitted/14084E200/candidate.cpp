// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x282];
    unsigned char n284;                     // 0x284
};

int SKILLDESC_GetETypeColor(int);   // 0x000000014084DA60
int SKILLS_GetMinElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int SKILLS_GetMaxElemDamage(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
int SKILLS_GetElementalLength(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x000000014084E200
void sub_000000014084E200(unsigned char nArg1, void* pArg2, D2SkillsTxt* pArg3, int nArg4, int* pArg5, int* pArg6, int* pArg7)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg3->n284 == 5)
    {
        int nLocal3 = SKILLS_GetElementalLength(nArg1, pArg2, pArg3->n00, nArg4, 1);
        *pArg7 = 2;
        nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1);
        nLocal1 = nLocal1 * nLocal3 >> 8;
        nLocal2 = nLocal2 * nLocal3 >> 8;
    }
    else
    {
        nLocal1 = SKILLS_GetMinElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
        nLocal2 = SKILLS_GetMaxElemDamage(nArg1, pArg2, pArg3->n00, nArg4, 1) >> 8;
    }
    if (pArg7)
    {
        int nLocal4 = SKILLDESC_GetETypeColor(pArg3->n284);
        if (nLocal4 != 0)
            *pArg7 = nLocal4;
    }
    *pArg5 += nLocal1;
    *pArg6 += nLocal2;
}
