// 0x0000000140C40BD0  D2Game\src\Missiles\MissMode.cpp
// Adapted from Iblis-Codex MISSMODE_SrvHit53_RabiesContagion (1.14d 0x005ACA50). D2R passes the data set to the
// elemental-length helper (0x140337DA0) and the missile's cast id to the contagion helper (0x140574780).
struct UNIT;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

UNIT* SUNIT_GetOwner(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C99D50
int sub_0000000140AF0260(UNIT* pMissile);   // 0x0000000140AF0260
int sub_0000000140AF0030(UNIT* pMissile);   // 0x0000000140AF0030
int sub_0000000140AF1F60(UNIT* pMissile);   // 0x0000000140AF1F60
int sub_00000001409D7240(unsigned char nDataSet, UNIT* pUnit, int nSkillId, int nSkillLevel, int bUnk);   // 0x00000001409D7240
int GetUnitCastId(UNIT* pMissile);   // 0x00000001409F65F0
void sub_0000000140E55790(D2GameStrc* pGame, UNIT* pOwner, UNIT* pTarget, int nFrame, int nSkillId, int nSkillLevel, int nCastId);   // 0x0000000140E55790

// 0x0000000140C40BD0
int sub_0000000140C40BD0(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    UNIT* pOwner = SUNIT_GetOwner(pGame, pMissile);
    if (!pOwner || !pUnit)
    {
        return 1;
    }

    const int nSkillId = sub_0000000140AF0260(pMissile);
    const int nLevel = sub_0000000140AF0030(pMissile);
    const int nFrame = sub_0000000140AF1F60(pMissile) - pGame->dwGameFrame;
    if (nFrame < 10 || nFrame > sub_00000001409D7240(pGame->nDataSet, pOwner, nSkillId, nLevel, 1))
    {
        return 1;
    }

    sub_0000000140E55790(pGame, pOwner, pUnit, nFrame, nSkillId, nLevel, GetUnitCastId(pMissile));
    return 2;
}
