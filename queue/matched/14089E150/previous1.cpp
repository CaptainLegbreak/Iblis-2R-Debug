// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
void* sub_0000000140705260(UNIT*, int, int, int, int);   // 0x0000000140705260
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x000000014089E150
int sub_000000014089E150(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = UnitGetEnemy(pArg1);
    if (!pLocal1)
        return 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal4 < 0)
        return 0;
    sub_0000000140705260(pArg1, nLocal4, nArg2, nArg3, GetUnitCastId(pArg1));
    UNITS_SetUnitFlag40(pArg1, 1);
    return 1;
}
