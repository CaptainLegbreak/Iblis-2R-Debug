// Starting point from Iblis-Resurrected, ReleaseAssert 0x140453AF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C41F90  Source/D2Game/Missiles/MissMode.cpp
// A missile server damage function D2R added: the freeze length of the hit takes the cold length.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2MissilesTxt;

struct D2DamageStrc
{
    char _unk0x000[0x118];
    int dwColdLen;                                   // +0x118
    int dwFrzLen;                                    // +0x11C
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);

// 0x0000000140C41F90
void sub_0000000140C41F90(D2GameStrc* pGame, D2UnitStrc* pMissile, D2UnitStrc* pUnit, D2DamageStrc* pDamage)
{
#line 6103 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pMissile, __FILE__, __LINE__)))
    {
        pDamage->dwFrzLen = pDamage->dwColdLen;
    }
}
