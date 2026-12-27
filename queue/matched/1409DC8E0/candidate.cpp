// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct D2SkillsTxt
{
    char _unk0x00[0x226];
    short n226;                         // 0x226
    short nManaShift;                   // 0x228
    short nMana;                        // 0x22A
    short nLevelMana;                   // 0x22C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409DC8E0
int sub_00000001409DC8E0(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (pLocal2 && (pLocal2->nMana || pLocal2->nLevelMana))
    {
        nArg3 = nArg3 - 1 < 0 ? 0 : nArg3 - 1;
        nLocal1 = pLocal2->nMana + pLocal2->nLevelMana * nArg3;
        nLocal1 <<= pLocal2->nManaShift;
        nLocal1 = pLocal2->n226 << 8 > nLocal1 ? pLocal2->n226 << 8 : nLocal1;
    }
    return nLocal1;
}
