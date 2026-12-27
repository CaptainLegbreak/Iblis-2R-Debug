// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct Game;
struct UNIT;
struct Unit;
struct D2SkillsTxt
{
    char _unk0x00[0x234];
    int dwCost1Calc;                    // 0x234
    int dwCost2Calc;                    // 0x238
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BFA540(Game*, Unit*, int);   // 0x0000000140BFA540
void sub_0000000140BFA6E0(void*, void*, int, int);   // 0x0000000140BFA6E0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140BEEFC0
void sub_0000000140BEEFC0(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
        return;
    int nLocal2 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->dwCost1Calc, nArg3, nArg4);
    if (nLocal2 > 0)
        sub_0000000140BFA540(pArg1, (Unit*)pArg2, nLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->dwCost2Calc, nArg3, nArg4);
    if (nLocal3 > 0)
        sub_0000000140BFA6E0(pArg1, pArg2, nLocal3, nArg3);
}
