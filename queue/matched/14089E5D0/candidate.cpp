// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
UNIT* Target(UNIT*);   // 0x000000014039EF70
void sub_0000000140704C80(void*, void*, int, int, int, int, int, int);   // 0x0000000140704C80
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140B01F60(unsigned char, int, int);   // 0x0000000140B01F60

// 0x000000014089E5D0
int sub_000000014089E5D0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    UNIT* pLocal4 = Target(pArg1);
    if (!pLocal4)
        return 0;
    int nLocal5 = sub_0000000140B01F60(nLocal1, nLocal3, nArg3);
    int nLocal6 = GetUnitCastId(pArg1);
    sub_0000000140704C80(pArg1, pLocal4, nLocal3, -1, nArg2, nArg3, nLocal6, nLocal5);
    return 1;
}
