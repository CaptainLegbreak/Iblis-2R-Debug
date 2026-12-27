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
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF2CC0(void*, int, void*, int, int, void*);   // 0x0000000140BF2CC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CB0460(void*, void*, void*, int);   // 0x0000000140CB0460
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CB0850
void sub_0000000140CB0850(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (MonsterUniqueTestFlag(pArg2, 0x410))
        return;
    if ((unsigned int)(int)(long long)sub_0000000140490FC0(UNITS_GetSeed(pArg2), 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x879) < 1)
        return;
    int nLocal1 = 66;
    int nLocal2 = StatsGetCurrentStat(pArg2, 12, 0) / 5 + 1;
    nLocal2 = nLocal2 < 1 ? 1 : nLocal2;
    D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal1);
    if (!pLocal3)
        return;
    int nLocal4 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal3->dwAuraRangeCalc, nLocal1, nLocal2);
    nLocal4 = (nLocal4 > 1 ? nLocal4 : 1) < 40 ? nLocal4 > 1 ? nLocal4 : 1 : 40;
    sub_0000000140BF2CC0(pArg1, 3, pArg2, nLocal2, nLocal4, (void*)sub_0000000140CB0460);
}
