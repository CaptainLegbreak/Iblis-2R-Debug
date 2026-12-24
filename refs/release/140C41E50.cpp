// Starting point from Iblis-Resurrected, ReleaseAssert 0x140453A20 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C41E50  Source/D2Game/Missiles/MissMode.cpp
// A missile server damage function D2R added: with a chance of missiles.txt +0x9C in 128 the hit gets result flag
// 0x4000.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2SeedStrc
{
    unsigned int nLowSeed;                           // +0x00
    unsigned int nHighSeed;                          // +0x04
};

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2MissilesTxt
{
    char _unk0x00[0x9C];
    int nParam9C;                                    // +0x9C
};

struct D2DamageStrc
{
    unsigned int dwHitFlags;                         // +0x00
    unsigned short wResultFlags;                     // +0x04
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);
D2SeedStrc* UNITS_GetSeed(D2UnitStrc* pUnit);   // 0x00000001409F4D40

static __forceinline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    const unsigned long long lSeed = 0x6AC690C5ull * pSeed->nLowSeed + pSeed->nHighSeed;
    pSeed->nLowSeed = (unsigned int)lSeed;
    pSeed->nHighSeed = (unsigned int)(lSeed >> 32);
    return (unsigned int)lSeed;
}

// 0x0000000140C41E50
void sub_0000000140C41E50(D2GameStrc* pGame, D2UnitStrc* pMissile, D2UnitStrc* pUnit, D2DamageStrc* pDamage)
{
#line 6068 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    const D2MissilesTxt* pMissilesTxtRecord = DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pMissile, __FILE__, __LINE__));
    if (pMissilesTxtRecord && static_cast<int>(SEED_RollRandomNumber(UNITS_GetSeed(pMissile)) % 128) < pMissilesTxtRecord->nParam9C)
    {
        pDamage->wResultFlags |= 0x4000;
    }
}
