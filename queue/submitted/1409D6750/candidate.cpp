// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x1F1];
    short n216;                             // 0x216
    short n218;                             // 0x218
    short n21A;                             // 0x21A
    short n21C;                             // 0x21C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409D6410(void*, int);   // 0x00000001409D6410
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001409D6750
int sub_00000001409D6750(UNIT* pArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg2);
    if (!pLocal1)
        return 0;
    if (!(pLocal1->an24[1] & gdwBitMasks[2]))
        return 0;
    int nLocal2 = StatsGetCurrentStat(pArg1, 12, 0);
    if (sub_00000001409D6410(pArg1, nArg2) > nLocal2)
        return 0;
    int nLocal3 = StatsGetCurrentStat(pArg1, 0, 0);
    if (pLocal1->n216 > nLocal3)
        return 0;
    int nLocal4 = StatsGetCurrentStat(pArg1, 2, 0);
    if (pLocal1->n218 > nLocal4)
        return 0;
    int nLocal5 = StatsGetCurrentStat(pArg1, 1, 0);
    if (pLocal1->n21A > nLocal5)
        return 0;
    int nLocal6 = StatsGetCurrentStat(pArg1, 3, 0);
    if (pLocal1->n21C > nLocal6)
        return 0;
    return 1;
}
