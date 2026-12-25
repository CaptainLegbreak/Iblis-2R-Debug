// Weighs a target for the great Baal: the better it resists and hits, the less life it has and the easier it is to reach, the higher its score.
struct D2SkillStrc;
struct UNIT;
// iblis: std:c++17
struct D2SkillsTxt
{
    char _unk0x000[0x230];
    unsigned char nAiBonus;                 // 0x230
};
struct D2MonStatsTxt
{
    char _unk0x000[0x89];
    unsigned char nThreat;                  // 0x089
};

int UNITS_IsInMeleeRange(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int StatsGetCurrentStat(UNIT*, int, unsigned short = 0);   // 0x0000000140912380
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409F8B50(UNIT*);   // 0x00000001409F8B50
unsigned char UnitGetGameVersion(UNIT*);   // 0x00000001409F3830
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetLeftSkill(UNIT*);   // 0x00000001409F6420
// iblis: differs the records it takes are written out in this unit
int SkillsGetLevel(UNIT*, D2SkillStrc*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs the records it takes are written out in this unit
D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409D54B0(D2SkillStrc*, const char*, int);   // 0x00000001409D54B0
// iblis: differs the records it takes are written out in this unit
D2SkillStrc* UNITS_GetRightSkill(UNIT*);   // 0x00000001409F6480
// iblis: differs the records it takes are written out in this unit
int AIUTIL_HasClearMissilePath(UNIT*, UNIT*);   // 0x0000000140E90600
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2MonStatsTxt* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140EB4B10
int AIBAAL_GetUberTargetScore(UNIT* hUnit, UNIT* hTarget)
{
    int bInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    int nHomeScore = 0;
    int nStat36 = StatsGetCurrentStat(hTarget, 36, 0);
    int nStat39 = StatsGetCurrentStat(hTarget, 39, 0);
    int nStat41 = StatsGetCurrentStat(hTarget, 41, 0);
    int nStat37 = StatsGetCurrentStat(hTarget, 37, 0);
    int nStat43 = StatsGetCurrentStat(hTarget, 43, 0);
    int nResistScore = ((nStat37 * 8 + nStat36 * 4) + (nStat39 + nStat41 + nStat43)) / 15;
    int nStat22 = StatsGetCurrentStat(hTarget, 22, 0);
    int nStat49 = StatsGetCurrentStat(hTarget, 49, 0);
    int nStat51 = StatsGetCurrentStat(hTarget, 51, 0);
    int nStat53 = StatsGetCurrentStat(hTarget, 53, 0);
    int nStat55 = StatsGetCurrentStat(hTarget, 55, 0);
    int nStat58 = StatsGetCurrentStat(hTarget, 58, 0) >> 8;
    int nDamageScore = (nStat22 + nStat49 + nStat51 + nStat53 + nStat55 + nStat58) / 2;
    int bFrozen = StatsGetState_1409D1C80(hTarget, 11);
    int nFrozenScore;
    if (bFrozen)
        nFrozenScore = 100;
    else
        nFrozenScore = 0;
    int nLifePercent = sub_00000001409F8B50(hTarget);
    int nLifeScore;
    if (nLifePercent < 20)
        nLifeScore = 100;
    else
        nLifeScore = 0;
    int nLeftLevel = 0;
    int nRightLevel = 0;
    int nLeftBonus = 0;
    int nRightBonus = 0;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    D2SkillsTxt* ptSkillsTxt;
    D2SkillStrc* ptLeftSkill = UNITS_GetLeftSkill(hTarget);
    if (ptLeftSkill)
    {
        nLeftLevel = SkillsGetLevel(hTarget, ptLeftSkill, 1, 0);
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        ptSkillsTxt = SKILLS_GetSkillsTxtRecord(nVersion, sub_00000001409D54B0(ptLeftSkill, __FILE__, __LINE__));
        nLeftBonus = ptSkillsTxt->nAiBonus;
    }
    D2SkillStrc* ptRightSkill = UNITS_GetRightSkill(hTarget);
    if (ptRightSkill)
    {
        nRightLevel = SkillsGetLevel(hTarget, ptRightSkill, 1, 0);
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        ptSkillsTxt = SKILLS_GetSkillsTxtRecord(nVersion, sub_00000001409D54B0(ptRightSkill, __FILE__, __LINE__));
        nRightBonus = ptSkillsTxt->nAiBonus;
    }
    int nSkillScore = (nLeftLevel * nLeftBonus + nRightLevel * nRightBonus) / 4;
    int nReachScore = 0;
    if (bInMelee)
        nReachScore = 100;
    else if (AIUTIL_HasClearMissilePath(hUnit, hTarget))
        nReachScore = 75;
    if (UnitGetType(hTarget) == 1)
    {
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
        D2MonStatsTxt* ptMonStatsTxt = sub_00000001403A85A0(nVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__));
        if (!ptMonStatsTxt)
            return 0;
        if (ptMonStatsTxt->nThreat <= 1)
            return 0;
    }
    int nScore = ((nReachScore + nHomeScore) * 5 + nFrozenScore * 4 + nLifeScore * 3 + (nResistScore + (nSkillScore + nDamageScore) * 2)) / 22;
    if (!nScore)
        nScore = 1;
    return nScore;
}
