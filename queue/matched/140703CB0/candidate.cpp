// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x234];
    int dwCost1Calc;                    // 0x234
    int dwCost2Calc;                    // 0x238
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
bool sub_0000000140708E30(void*, int);   // 0x0000000140708E30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140708F50(void*, int, int);   // 0x0000000140708F50
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140703CB0
void sub_0000000140703CB0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return;
    int nLocal3 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwCost1Calc, nArg2, nArg3);
    if (nLocal3 > 0)
        sub_0000000140708E30(pArg1, nLocal3);
    int nLocal4 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwCost2Calc, nArg2, nArg3);
    if (nLocal4 > 0)
        sub_0000000140708F50(pArg1, nLocal4, nArg2);
}
