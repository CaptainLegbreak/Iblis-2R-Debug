// Starting point from Iblis-Resurrected, ReleaseAssert 0x140453F70 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C42440  Source/D2Game/Missiles/MissMode.cpp
// A missile server damage function D2R added: puts the missile's progressive overlay on the hit unit.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2DamageStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2MissilesTxt
{
    char _unk0x00[0x58];
    short wProgOverlay;                              // +0x58
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);
void UNITS_SetOverlay(D2UnitStrc* pUnit, int nOverlay, int nLayer);

// 0x0000000140C42440
void sub_0000000140C42440(D2GameStrc* pGame, D2UnitStrc* pMissile, D2UnitStrc* pUnit, D2DamageStrc* pDamage)
{
#line 6210 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    const D2MissilesTxt* pMissilesTxtRecord = DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pMissile, __FILE__, __LINE__));
    if (pMissilesTxtRecord && pUnit && pMissilesTxtRecord->wProgOverlay > 0)
    {
        UNITS_SetOverlay(pUnit, pMissilesTxtRecord->wProgOverlay, 0);
    }
}
