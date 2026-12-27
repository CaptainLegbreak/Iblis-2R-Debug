// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
    char _unk0x194[0x24];
    int a1B8[1];                        // 0x1B8
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7CF0(void*);   // 0x00000001409D7CF0
// iblis: differs the result is used here
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C17FA0(void*, void*, void*, int);   // 0x0000000140C17FA0
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3F330
int sub_0000000140E3F330(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    UNIT* pLocal2 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal2)
        return 0;
    if (!sub_00000001409D7CF0(pLocal2))
        return 0;
    if (StatsGetState_1409D1C80(pLocal2, 118))
        return 0;
    SKILLS_GetPassiveState(pLocal2, 118, 1);
    sub_0000000140A81DE0(pLocal2);
    int nLocal3 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[0], nArg3, nArg4);
    if (sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100) >= nLocal3)
        return 0;
    int nLocal4 = sub_0000000140A3ED60(UNITS_GetSeed(pArg2), 100);
    int nLocal5 = 1;
    int nLocal6 = 0;
    int nLocal7 = pLocal1->a1B8[0];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 1;
    nLocal6 += pLocal1->a1B8[0];
    nLocal7 += pLocal1->a1B8[1];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 2;
    nLocal6 += pLocal1->a1B8[1];
    nLocal7 += pLocal1->a1B8[2];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 3;
    nLocal6 += pLocal1->a1B8[2];
    nLocal7 += pLocal1->a1B8[3];
    if (nLocal4 >= nLocal6 && nLocal4 < nLocal7)
        nLocal5 = 4;
    sub_0000000140C17FA0(pArg1, pLocal2, pArg2, nLocal5);
    return 1;
}
