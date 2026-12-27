// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int sub_000000014089F5B0(UNIT*, int, int);   // 0x000000014089F5B0
void sub_000000014089FDA0(void*, int, int, int, int, int, int, int);   // 0x000000014089FDA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
unsigned int UnitGetDwGameVersion(UNIT*);   // 0x00000001409F4D90
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014089E6D0
int sub_000000014089E6D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_000000014089F5B0(pArg1, nArg2, nArg3);
    if (nLocal5 <= 0)
        nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pArg1, pLocal2->dwAuraRangeCalc, nArg2, nArg3);
    unsigned int nLocal6 = UnitGetDwGameVersion(pArg1);
    int nLocal7 = UnitGetGameX(pLocal4);
    int nLocal8 = UnitGetGameY(pLocal4);
    sub_000000014089FDA0(pArg1, nLocal6, nLocal3, nLocal7, nLocal8, nArg2, nArg3, nLocal5);
    return 1;
}
