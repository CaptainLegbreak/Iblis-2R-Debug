// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_1409DC8E0;
struct Object_1409DC8E0
{
    char _unk0x00[0x226];
    short n226;                         // 0x226
    short n228;                         // 0x228
    short n22A;                         // 0x22A
    short n22C;                         // 0x22C
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0

// 0x00000001409DC8E0
int sub_00000001409DC8E0(unsigned char nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    Object_1409DC8E0* pLocal2 = (Object_1409DC8E0*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (pLocal2 && (pLocal2->n22A || pLocal2->n22C))
    {
        nArg3 = nArg3 - 1 < 0 ? 0 : nArg3 - 1;
        nLocal1 = pLocal2->n22A + pLocal2->n22C * nArg3;
        nLocal1 <<= pLocal2->n228;
        nLocal1 = pLocal2->n226 << 8 > nLocal1 ? pLocal2->n226 << 8 : nLocal1;
    }
    return nLocal1;
}
