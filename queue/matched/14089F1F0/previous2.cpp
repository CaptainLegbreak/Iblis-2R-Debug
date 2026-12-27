// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_000000014089F2E0(UNIT*, int);   // 0x000000014089F2E0
int sub_000000014089F5B0(UNIT*, int, int);   // 0x000000014089F5B0
void sub_00000001408A00A0(void*, int, int, int, int, int, int, int);   // 0x00000001408A00A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014089F1F0
int sub_000000014089F1F0(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_000000014089F2E0(pArg1, nArg2);
    if (nLocal3 < 0)
        return 0;
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pArg1, &nLocal5, &nLocal4))
        return 0;
    int nLocal6 = sub_000000014089F5B0(pArg1, nArg2, nArg3);
    if (nLocal6 == 0)
        return 0;
    sub_00000001408A00A0(pArg1, nLocal5, nLocal5, nLocal4, nArg2, nArg3, nLocal3, nLocal6);
    return 1;
}
