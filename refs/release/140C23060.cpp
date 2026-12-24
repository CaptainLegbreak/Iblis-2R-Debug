// Starting point from Iblis-Resurrected, ReleaseAssert 0x14044B930 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C23060  Source/D2Game/Unit/SUnitDmg.cpp
// Adapted from Iblis-Codex's SUNITDMG_ApplyBlockOrDodge (1.14d, Source/D2Game/Unit/SUnitDmg.cpp).

#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SeedStrc
{
    unsigned int nLowSeed;
    unsigned int nHighSeed;
};

int UNITS_GetBlockRate(D2UnitStrc* pUnit, int bExpansion);
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_IsInMovingMode(D2UnitStrc* pUnit);   // 0x00000001409F68C0
unsigned int UNITS_GetUnitMode(const D2UnitStrc* pUnit);   // 0x00000001409F3EF0
D2SeedStrc* sub_00000001409F4D40(D2UnitStrc* pUnit);   // 0x00000001409F4D40
D2GameStrc* SUNIT_GetGameFromUnit(D2UnitStrc* pUnit);   // 0x0000000140C9CF50
void DEBUG_Stub6(D2GameStrc* pGame, D2UnitStrc* pAttacker, D2UnitStrc* pDefender, int nChance, int nRand, const char* szText);
int SUNITDMG_ApplyDodge(D2UnitStrc* pAttacker, D2UnitStrc* pDefender, int bAvoid);

static __forceinline unsigned int SEED_RollPercentage(D2SeedStrc* pSeed)
{
    const unsigned long long nSeed = pSeed->nHighSeed + 0x6ac690c5ull * pSeed->nLowSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(nSeed);
    pSeed->nHighSeed = static_cast<unsigned int>(nSeed >> 32);
    return static_cast<unsigned int>(nSeed) % 100;
}

// 0x0000000140C23060
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc* pGame, D2UnitStrc* pAttacker, D2UnitStrc* pDefender, int bAvoid, int bBlock)
{
    if (!bBlock)
    {
        return SUNITDMG_ApplyDodge(pAttacker, pDefender, bAvoid);
    }

    int nBlockChance = UNITS_GetBlockRate(pDefender, pGame->nDataSet != 1);
    if (nBlockChance <= 0)
    {
        return SUNITDMG_ApplyDodge(pAttacker, pDefender, bAvoid);
    }

    if (UNITS_GetUnitType(pDefender) == 0 && UNITS_IsInMovingMode(pDefender) && UNITS_GetUnitMode(pDefender) != 2)
    {
        nBlockChance /= 3;
    }

    const int nRand = SEED_RollPercentage(sub_00000001409F4D40(pDefender));
    DEBUG_Stub6(SUNIT_GetGameFromUnit(pAttacker), pAttacker, pDefender, nBlockChance, nRand, "blocks");
    if (nRand >= nBlockChance)
    {
        return SUNITDMG_ApplyDodge(pAttacker, pDefender, bAvoid);
    }

    return 1;
}
