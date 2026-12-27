// iblis: std:c++17
// 0x0000000140E3F5F0  Source/D2Game/Skills/SkillBar.cpp
// Server skill do function 74 (Iblis-Codex SKILLS_SrvDo074_DoubleThrow): throws the weapon's missile and gives it
// the skill's damage percentage and to-hit bonus. Adapted from Iblis-Codex; D2R passes the cast id.
#include "D2Common/CmnAccess.h"

struct UNIT;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                          // +0x106
};

struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int dwCalc[4];                                   // +0x190
};

UNIT* sub_0000000140BE2AC0(UNIT* pUnit);   // 0x0000000140BE2AC0
int ITEMS_GetMissileType(UNIT* pItem);   // 0x0000000140A43BA0
int DataTablesGetNumMissileStats(unsigned char gameVersion);   // 0x0000000140639C30
int ITEMSIsA(UNIT* pUnit, int nTargetType);   // 0x0000000140A411A0
int GetUnitCastId(UNIT* pMissile);   // 0x00000001409F65F0
UNIT* sub_0000000140BF1240(D2GameStrc* pGame, int nMissileId, UNIT* pUnit, int nSkillId, int nSkillLevel, int nCastId, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11);   // 0x0000000140BF1240
UNIT* sub_0000000140BF0E50(D2GameStrc* pGame, int nMissileId, UNIT* pUnit, int nSkillId, int nSkillLevel, int nCastId, int nArg7, int nArg8, int nArg9, int nArg10, int nArg11);   // 0x0000000140BF0E50
int sub_0000000140AE7590(unsigned char gameVersion, UNIT* pUnit, unsigned int nCalc, int nSkillId, int nSkillLevel);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D8060(UNIT* pUnit, UNIT* pItem, int nArg3, int nArg4, void* pArg5);   // 0x00000001409D8060
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140912830(UNIT* pUnit, int nStatId, int nValue, int nLayer);   // 0x0000000140912830
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3F5F0
int SKILLS_SrvDo074_DoubleThrow(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* pSkillsTxtRecord = SKILLS_GetSkillsTxtRecord(pGame->gameVersion, nSkillId);
    if (!pSkillsTxtRecord)
    {
        return 0;
    }

    UNIT* pItem = sub_0000000140BE2AC0(pUnit);
    if (!pItem)
    {
        return 0;
    }

    const int nMissileId = ITEMS_GetMissileType(pItem);
    if (nMissileId <= 0 || nMissileId >= DataTablesGetNumMissileStats(pGame->gameVersion))
    {
        return 0;
    }

    UNIT* pMissile;
    if (ITEMSIsA(pItem, 38))
    {
        pMissile = sub_0000000140BF1240(pGame, nMissileId, pUnit, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0, 0, 0, 0, 1);
    }
    else
    {
        pMissile = sub_0000000140BF0E50(pGame, nMissileId, pUnit, nSkillId, nSkillLevel, GetUnitCastId(pUnit), 0, 0, 0, 0, 1);
    }

    if (pMissile)
    {
        const int nDamagePercent = sub_0000000140AE7590(pGame->gameVersion, pUnit, pSkillsTxtRecord->dwCalc[0], nSkillId, nSkillLevel);
        const int nToHit = sub_00000001409D8060(pUnit, pItem, 0, 0, nullptr);
        sub_0000000140912830(pMissile, 25, nDamagePercent, 0);
        sub_0000000140912830(pMissile, 19, nToHit, 0);
    }

    return 1;
}
