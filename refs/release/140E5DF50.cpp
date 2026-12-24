// Starting point from Iblis-Resurrected, ReleaseAssert 0x14057E870 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E5DF50  Source/D2Game/Skills/SkillMonst.cpp
// Adapted from Iblis-Codex's SKILLS_SrvSt49_Nest_EvilHutSpawner (1.14d, Source/D2Game/Skills/SkillMonst.cpp).

#include "D2Assert.h"

struct UNIT;
struct ROOM;
struct D2SkillsTxt;

struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                          // +0x106
};

struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                                     // +0x24
    int nParam2;                                     // +0x28
    int nParam3;                                     // +0x2C
    int nParam4;                                     // +0x30
    unsigned char quantity;                        // +0x34
};

const D2SkillsTxt* SKILLS_GetSkillsTxtRecord(unsigned char nDataSet, int nSkillId);   // 0x000000014038E5C0
D2SkillStrc* UNITS_GetUsedSkill(UNIT* pUnit);   // 0x00000001409F64E0
int D2GAME_GetSummonIdFromSkill(UNIT* pUnit, int bFromMonster, int nSkillId, int nSkillLevel, int* pSpawnMode, int* pX, int* pY);
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM* pRoom, int nX, int nY);   // 0x0000000140A80530
void COLLISION_SetMaskWithPattern(ROOM* pRoom, int nX, int nY, int nPattern, int nMask);   // 0x0000000140A364D0
void SUNIT_SetUninterruptable(UNIT* pUnit, int bSetUninterruptable);
void EVENT_DeleteEvent(D2GameStrc* pGame, UNIT* pUnit, int nEventType, int nArg);   // 0x0000000140C94A50

// 0x0000000140E5DF50
int SKILLS_SrvSt49_Nest_EvilHutSpawner(D2GameStrc* pGame, UNIT* pUnit, int nSkillId, int nSkillLevel)
{
    if (!SKILLS_GetSkillsTxtRecord(pGame->nDataSet, nSkillId))
    {
        return 0;
    }

    D2SkillStrc* pSkill = UNITS_GetUsedSkill(pUnit);
    if (!pSkill)
    {
        return 0;
    }

    int nSpawnMode;
    int nX;
    int nY;
    const int nSummonId = D2GAME_GetSummonIdFromSkill(pUnit, 1, nSkillId, nSkillLevel, &nSpawnMode, &nX, &nY);
    if (nSummonId < 0)
    {
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillMonst.cpp"
        D2_ASSERT(nMonster >= 0);
        return 0;
    }

    pSkill->nParam1 = nX;
    pSkill->nParam2 = nY;
    pSkill->nParam3 = nSummonId;
    pSkill->nParam4 = nSpawnMode;
    if (!pSkill->quantity)
    {
        pSkill->quantity = 1;
    }

    const int nRoomY = nY;
    const int nRoomX = nX;
    ROOM* pUnitRoom = UNITS_GetRoom(pUnit);
    ROOM* pRoom = COLLISION_GetRoomBySubTileCoordinates(pUnitRoom, nRoomX, nRoomY);
    COLLISION_SetMaskWithPattern(pRoom, nX, nY, 1, 0x100);
    SUNIT_SetUninterruptable(pUnit, 1);
    EVENT_DeleteEvent(pGame, pUnit, 1, 0);
    return 1;
}
