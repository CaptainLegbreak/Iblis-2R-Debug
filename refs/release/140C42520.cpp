// Starting point from Iblis-Resurrected, ReleaseAssert 0x140454010 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140C42520  Source/D2Game/Missiles/MissMode.cpp
// D2R server missile damage function: the record's damage parameter (+0x9C), or when it is not positive the
// missile skill's second calc evaluated for the missile's owner, becomes the damage's calculated effect, with
// effect parameter 0x60.
#include "D2Assert.h"

struct D2UnitStrc;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2MissilesTxt
{
    char _unk0x00[0x9C];
    int n9C;                                         // +0x9C
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    unsigned int dwCalc[4];                          // +0x190
};

struct D2DamageStrc
{
    char _unk0x00[0x12C];
    int nCalculatedEffect;                           // +0x12C
    char _unk0x130[0x14];
    int nEffectParam;                                // +0x144
};

int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char* szFile, int nLine);   // 0x00000001409F3E10
const D2MissilesTxt* DATATBLS_GetMissilesTxtRecord(unsigned int nDataSet, int nId);
D2UnitStrc* SUNIT_GetOwner(D2GameStrc* pGame, D2UnitStrc* pUnit);   // 0x0000000140C99D50
int sub_0000000140AF0260(D2UnitStrc* pMissile);   // 0x0000000140AF0260
int sub_0000000140AF0030(D2UnitStrc* pMissile);   // 0x0000000140AF0030
const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkill);   // 0x000000014038E5C0
int sub_0000000140AE7590(unsigned char nDataSet, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590

// 0x0000000140C42520
void sub_0000000140C42520(D2GameStrc* pGame, D2UnitStrc* pMissile, D2UnitStrc* pUnit, D2DamageStrc* pDamage)
{
#line 6231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);

    const D2MissilesTxt* pMissilesTxtRecord = DATATBLS_GetMissilesTxtRecord(pGame->nDataSet, UNITS_GetUnitClassId(pMissile, __FILE__, __LINE__));
    if (!pMissilesTxtRecord)
    {
        return;
    }

    int nValue = pMissilesTxtRecord->n9C;
    if (nValue <= 0)
    {
        const int nSkillId = sub_0000000140AF0260(pMissile);
        const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId);
        if (pSkillsTxtRecord)
        {
            const int nSkillLevel = sub_0000000140AF0030(pMissile);
            D2UnitStrc* pOwner = SUNIT_GetOwner(pGame, pMissile);
            nValue = sub_0000000140AE7590(pGame->nDataSet, pOwner, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel);
        }
    }

    pDamage->nCalculatedEffect = nValue;
    pDamage->nEffectParam = 0x60;
}
