// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x240];
    int n240;                               // 0x240
    int n244;                               // 0x244
    int n248;                               // 0x248
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D68B0
int sub_00000001409D68B0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    if (nArg3 <= 0)
        return 0;
    if (pLocal2->n248 != -1)
        return sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->n248, nArg2, nArg3);
    return (nArg3 - 1) * pLocal2->n244 + pLocal2->n240;
}
