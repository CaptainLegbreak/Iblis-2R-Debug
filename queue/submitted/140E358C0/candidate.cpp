// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D7DA0(void*);   // 0x00000001409D7DA0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E358C0
int ApplyEffect(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, int nArg6)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return 0;
    if (!pArg3 || !sub_00000001409D7DA0(pArg3))
        return 0;
    int nLocal2;
    if (nArg6 == 0 && (nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->an190[0], nArg4, nArg5), sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) >= nLocal2))
        return 0;
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->an190[1], nArg4, nArg5) << 8;
    int nLocal4 = StatsGetCurrentMaxHP((UNIT*)pArg2);
    int nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 6, 0) + nLocal3;
    nLocal5 = nLocal4 < nLocal5 ? nLocal4 : nLocal5;
    STATLIST_SetUnitStat((UNIT*)pArg2, 6, nLocal5, 0);
    nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->an190[2], nArg4, nArg5) << 8;
    nLocal4 = sub_0000000140916110((UNIT*)pArg2);
    nLocal5 = StatsGetCurrentStat((UNIT*)pArg2, 8, 0) + nLocal3;
    nLocal5 = nLocal4 < nLocal5 ? nLocal4 : nLocal5;
    STATLIST_SetUnitStat((UNIT*)pArg2, 8, nLocal5, 0);
    SKILLS_GetPassiveState(pArg3, 99, 1);
    UNITS_SetUnitFlag04(pArg3, 0);
    sub_00000001409F4720(pArg3, 0);
    return 1;
}
