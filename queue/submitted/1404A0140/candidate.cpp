// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x82];
    int dwAuraRangeCalc;                // 0x84
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001409A26A0(void*, void*);   // 0x00000001409A26A0
// iblis: differs this caller does not show the class behind the pointer
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A0140
int sub_00000001404A0140(void* pArg1, void* pArg2, int* pArg3, int* pArg4)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (!pLocal1 || !pArg1)
        return 0;
    if (!pArg2)
        return 0;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg1);
    if (!pLocal2)
        return 0;
    int nLocal3 = SkillsGetLevel(pLocal1, pArg1, 1, 0);
    int nLocal4 = pLocal2->n00;
    int nLocal5 = pLocal2->dwAuraRangeCalc;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal1);
    *pArg3 = sub_0000000140AE7590(nLocal6, (UNIT*)pLocal1, nLocal5, nLocal4, nLocal3);
    *pArg4 = sub_00000001409A26A0(pLocal1, pArg2);
    if (*pArg4 > *pArg3)
        return 0;
    return 1;
}
