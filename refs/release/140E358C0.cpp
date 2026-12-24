// Starting point from Iblis-Resurrected, ReleaseAssert 0x140560D90 (another build of the same source): right about what the function does, not about Debug's exact form.
// Redemption: consumes a corpse for life and mana. From Iblis-Codex's SKILLS_ApplyRedemptionEffect (SkillPal.cpp);
// D2R evaluates the skill calcs through 0x1403B5160 (data set first) and clears the corpse flags through setters.
struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x000[0x190];
    int dwCalc[3];                                   // +0x190
};

struct D2SeedStrc
{
    unsigned int nLowSeed;
    unsigned int nHighSeed;
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId);   // 0x000000014038E5C0
int sub_00000001409D7CF0(D2UnitStrc* pCorpse);   // 0x00000001409D7CF0
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590
D2SeedStrc* sub_00000001409F4D40(D2UnitStrc* pUnit);   // 0x00000001409F4D40
int sub_00000001409160E0(D2UnitStrc* pUnit);   // 0x00000001409160E0
int sub_0000000140916110(D2UnitStrc* pUnit);   // 0x0000000140916110
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, unsigned short nLayer);   // 0x0000000140912620
void STATES_ToggleState(D2UnitStrc* pUnit, int nState, int bSet);   // 0x00000001409D1BD0
void sub_00000001409F4780(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720

static __forceinline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    const unsigned long long nValue = 0x6AC690C5ull * pSeed->nLowSeed + pSeed->nHighSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(nValue);
    pSeed->nHighSeed = static_cast<unsigned int>(nValue >> 32);
    return static_cast<unsigned int>(nValue);
}

static __forceinline int SEED_RollLimitedRandomNumber(D2SeedStrc* pSeed, int nMax)
{
    if (nMax <= 0)
        return 0;
    if ((nMax - 1) & nMax)
        return SEED_RollRandomNumber(pSeed) % nMax;
    return SEED_RollRandomNumber(pSeed) & (nMax - 1);
}

// 0x0000000140E358C0
int SKILLS_ApplyRedemptionEffect(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pCorpse, int nSkillId, int nSkillLevel, int bSkipChanceRoll)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
    if (!pSkillsTxtRecord || !pCorpse || !sub_00000001409D7CF0(pCorpse))
    {
        return 0;
    }

    if (!bSkipChanceRoll)
    {
        const int nChance = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
        if (static_cast<int>(SEED_RollRandomNumber(sub_00000001409F4D40(pUnit)) % 100) >= nChance)
        {
            return 0;
        }
    }

    const int nLifeBonus = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel) << 8;
    const int nMaxLife = sub_00000001409160E0(pUnit);
    const int nNewHp = nLifeBonus + STATLIST_UnitGetStatValue(pUnit, 6, 0);
    STATLIST_SetUnitStat(pUnit, 6, nMaxLife < nNewHp ? nMaxLife : nNewHp, 0);

    const int nManaBonus = sub_0000000140AE7590(pGame->nDataSet, pUnit, pSkillsTxtRecord->dwCalc[2], nSkillId, nSkillLevel) << 8;
    const int nMaxMana = sub_0000000140916110(pUnit);
    const int nNewMana = nManaBonus + STATLIST_UnitGetStatValue(pUnit, 8, 0);
    STATLIST_SetUnitStat(pUnit, 8, nMaxMana < nNewMana ? nMaxMana : nNewMana, 0);

    STATES_ToggleState(pCorpse, 99, 1);
    sub_00000001409F4780(pCorpse, 0);
    sub_00000001409F4720(pCorpse, 0);
    return 1;
}
