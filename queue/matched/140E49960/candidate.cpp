// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140ADBD30;
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int a190[1];                        // 0x190
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
void Drain(D2GameStrc*, UNIT*, UNIT*, int, bool);   // 0x0000000140C1E780
// iblis: differs the types here are placeholders, and the code is the same
D2DamageStrc* sub_0000000140C22720(UNIT*, UNIT*);   // 0x0000000140C22720
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9C6A0(D2GameStrc*, UNIT*, int);   // 0x0000000140C9C6A0
void sub_0000000140E4D0D0(D2GameStrc*, UNIT*, int, D2DamageStrc*);   // 0x0000000140E4D0D0
void SKILLS_AllocDragonTalonCombat(void*, void*, void*, void*, int, int, int);   // 0x0000000140E50230
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E49960
int sub_0000000140E49960(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg3);
    if (!pLocal1)
        return 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal2)
        return 0;
    --pLocal2->nParam1;
    if (pLocal2->nParam1 < 0)
    {
        UNITS_SetUnitFlag40(pArg2, 1);
        return 0;
    }
    if (pLocal2->nParam1 > 0)
    {
        UNITS_SetUnitFlag40(pArg2, 0);
        sub_0000000140C9C6A0(pArg1, pArg2, 0);
    }
    UNIT* pLocal3 = SUNIT_GetTargetUnit(pArg1, pArg2);
    if (!pLocal3)
        return 0;
    int nLocal4 = 0;
    if (pLocal2->nParam1 <= 0)
    {
        int nLocal5 = 100;
        int nLocal6 = StatsGetCurrentStat(pLocal3, 12, 0);
        int nLocal7 = StatsGetCurrentStat(pLocal3, 12, 0);
        int nLocal8 = nArg4 + (nLocal6 - nLocal7);
        nLocal8 = (nLocal8 > 1 ? nLocal8 : 1) < nArg4 ? nLocal8 > 1 ? nLocal8 : 1 : nArg4;
        if (!UnitGetType(pLocal3) || MONSTERS_GetHirelingAct(pLocal3))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[3], nArg3, nLocal8);
        else if (sub_0000000140ADBD30(nullptr, pLocal3))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[2], nArg3, nLocal8);
        else if (MonsterUniqueTestFlag(pLocal3, 8))
            nLocal5 = sub_0000000140AE7590(pArg1->gameVersion, (UNIT*)pArg2, pLocal1->a190[1], nArg3, nLocal8);
        int nLocal9;
        if (nLocal5 > 0 && (nLocal9 = sub_0000000140491090(UNITS_GetSeed(pArg2), 100)) < nLocal5)
            nLocal4 = 1;
        UNITS_SetUnitFlag40(pArg2, 1);
    }
    SKILLS_AllocDragonTalonCombat(pArg1, pArg2, pLocal3, pLocal1, nArg3, nArg4, nLocal4);
    D2DamageStrc* pLocal10 = sub_0000000140C22720(pArg2, pLocal3);
    sub_0000000140E4D0D0(pArg1, pArg2, nArg3, pLocal10);
    Drain(pArg1, pArg2, pLocal3, 0, true);
    return 1;
}
