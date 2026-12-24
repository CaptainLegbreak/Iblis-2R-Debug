// Starting point from Iblis-Resurrected, ReleaseAssert 0x140432CE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140BF0390  Source/D2Game/Skills/Skills.cpp
// Adapted from Iblis-Codex D2GAME_CreatePortalObject (1.14d, Source/D2Game/SKILLS/Skills.cpp) and D2MOO (MIT): opens
// a portal object at (or near) a position and its twin in the destination level, both in the same act.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2ActiveRoomStrc;

struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                          // +0x106
    char _unk0x107[0x69];
    int dwGameFrame;                                 // +0x170
};

struct D2CoordStrc
{
    int nX;                                          // +0x00
    int nY;                                          // +0x04
};

struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    int dwFrameCnt[8];                               // +0x98
};

int DUNGEON_IsRoomInTown(D2ActiveRoomStrc* hRoom);
void SUNIT_AttachSound(D2UnitStrc* pUnit, unsigned short nSoundId, D2UnitStrc* pTarget);   // 0x0000000140C9A500
unsigned char sub_0000000143E2B5C8_Unknown(unsigned char nDataSet, int nLevelId);
int DUNGEON_GetLevelIdFromRoom(D2ActiveRoomStrc* hRoom);   // 0x000000014090C630
D2ActiveRoomStrc* COLLISION_FindFreeSpotWithMaskPair(D2ActiveRoomStrc* hRoom, D2CoordStrc* pCoord, D2CoordStrc* pReturnCoord, int nSize, int nMask, int nMoveMask, int nStep);
D2ActiveRoomStrc* COLLISION_GetRoomBySubTileCoordinates(D2ActiveRoomStrc* hRoom, int nX, int nY);   // 0x0000000140A80530
D2UnitStrc* sub_0000000140C98E50(int nUnitType, int nClassId, int nX, int nY, D2GameStrc* ptGame, D2ActiveRoomStrc* hRoom, unsigned short nFlags, int nKind, int nArg8, void* pArg9);   // 0x0000000140C98E50
void UNITS_ChangeAnimMode(D2UnitStrc* pUnit, int nMode);   // 0x00000001409F82D0
int UNITS_GetUnitClassId(D2UnitStrc* pUnit, const char*, int);   // 0x00000001409F3E10
const D2ObjectsTxt* DATATBLS_GetObjectsTxtRecord(unsigned char nDataFlag, int nObjectId);
void EVENT_SetEvent(D2GameStrc* ptGame, D2UnitStrc* pUnit, int nEventType, int nExpireFrame, int nCustomId, int nCustomParam, int nUnk);   // 0x0000000140C945D0
D2UnitStrc* sub_0000000140435DD0(D2GameStrc* ptGame, D2UnitStrc* pUnit, D2UnitStrc* pPortal, int nDestLevel, int nSourceLevel);
unsigned char UNITS_GetObjectData09(const D2UnitStrc* pUnit);   // 0x00000001409FC980
void sub_00000001409FCA10(D2UnitStrc* pUnit, unsigned char nFlags);   // 0x00000001409FCA10
void DUNGEON_ToggleHasPortalFlag(D2ActiveRoomStrc* hRoom, int bReset);   // 0x000000014090DBA0
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870

// 0x0000000140BF0390
int D2GAME_CreatePortalObject(D2GameStrc* ptGame, D2UnitStrc* pUnit, D2ActiveRoomStrc* hRoom, int nX, int nY, int nDestLevel, D2UnitStrc** ppSourceUnit, int nObjectId, int bPerm, int nArg10)
{
#line 4142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptGame);
#line 4143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    D2_ASSERT(hRoom);
    if (ppSourceUnit)
    {
        *ppSourceUnit = nullptr;
    }

    if (!nArg10 && pUnit && DUNGEON_IsRoomInTown(hRoom))
    {
        if ((nDestLevel != 39 && (nDestLevel < 133 || nDestLevel > 137)) || nObjectId != 60)
        {
            SUNIT_AttachSound(pUnit, 25, pUnit);
            return 0;
        }
    }

    const unsigned char nAct = sub_0000000143E2B5C8_Unknown(ptGame->nDataSet, nDestLevel);
    const int nSourceLevel = DUNGEON_GetLevelIdFromRoom(hRoom);
    if (nAct != sub_0000000143E2B5C8_Unknown(ptGame->nDataSet, nSourceLevel))
    {
        return 0;
    }

    D2CoordStrc coords;
    coords.nX = nX;
    coords.nY = nY;
    if (!bPerm)
    {
        if (!COLLISION_FindFreeSpotWithMaskPair(hRoom, &coords, &coords, 3, 0x3E01, 0xC01, 0))
        {
            return 0;
        }
    }

    const int nTargetX = coords.nX;
    const int nTargetY = coords.nY;
    D2ActiveRoomStrc* pTargetRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nTargetX, nTargetY);
    if (!pTargetRoom)
    {
        return 0;
    }

    D2UnitStrc* pPortal = sub_0000000140C98E50(2, nObjectId, nTargetX, nTargetY, ptGame, pTargetRoom, 1, 1, 0, nullptr);
    if (ppSourceUnit)
    {
        *ppSourceUnit = pPortal;
    }

    UNITS_ChangeAnimMode(pPortal, 1);
    const int nFrameCnt = DATATBLS_GetObjectsTxtRecord(ptGame->nDataSet, UNITS_GetUnitClassId(pPortal, "D2Game\\src\\Skills\\Skills.cpp", 4206))->dwFrameCnt[1];
    EVENT_SetEvent(ptGame, pPortal, 1, ptGame->dwGameFrame + 1 + (static_cast<unsigned int>(nFrameCnt) >> 8), 0, 0, 0);
    D2UnitStrc* pLinkPortal = sub_0000000140435DD0(ptGame, pUnit, pPortal, nDestLevel, nSourceLevel);
    if (!pLinkPortal)
    {
        return 0;
    }

    sub_00000001409FCA10(pLinkPortal, UNITS_GetObjectData09(pLinkPortal) | 3);
    DUNGEON_ToggleHasPortalFlag(pTargetRoom, 0);
    DUNGEON_ToggleHasPortalFlag(UNITS_GetRoom(pLinkPortal), 0);
    return 1;
}
