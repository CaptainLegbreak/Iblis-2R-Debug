// iblis: std:c++17
// Puts a revived monster back in the world at a free spot, with its flags, its mode and no running skill.
#include <cstring>
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct ROOM;
struct UNIT;
struct D2MonsterModeEvent
{
    int nMode;                              // 0x00
    UNIT* hUnit;                            // 0x08
    UNIT* pOwner;                           // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140BF7F10(void*);   // 0x0000000140BF7F10
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
void sub_00000001409D53C0(UNIT*, int, int);   // 0x00000001409D53C0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E32390
int SKILLS_RelocateRevivedTarget(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillId)
{
    {
        int nPattern = sub_00000001409E9F90(hTarget);
        int nY = UnitGetGameY(hTarget);
        int nX = UnitGetGameX(hTarget);
        ROOM* hRoom = UnitGetRoom(hTarget);
        COLLISION_ResetMaskWithPattern(hRoom, nX, nY, nPattern, 0x8000);
    }
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hTarget);
    tCoord.nY = UnitGetGameY(hTarget);
    int nSize = GetCachedSizeX(hTarget);
    ROOM* hOldRoom = UnitGetRoom(hTarget);
    ROOM* hRoom = COLLISION_FindFreeSpotWithStep(hOldRoom, &tCoord, nSize, 0x3C01, 1);
    if (!hRoom)
        return 0;
    UNITS_SetUnitFlag04(hTarget, 1);
    sub_00000001409F47E0(hTarget, 1);
    sub_00000001409F4720(hTarget, 1);
    sub_00000001409F45B0(hTarget, 1);
    sub_00000001409F4550(hTarget, 1);
    sub_0000000140E03D20(ptGame, hTarget, 0);
    D2MonsterModeEvent tEvent;
    memset(&tEvent, 0, sizeof(tEvent));
    MONSTERMODE_GetModeChangeInfo(hTarget, 1, &tEvent);
    D2GAME_ModeChange(ptGame, &tEvent, 1);
    sub_0000000140BF7F10(hTarget);
    EVENT_DeleteEvent(ptGame, hTarget, 8, 0);
    void* hSkill = UNITS_GetRightSkill(hTarget);
    if (hSkill)
        sub_00000001409D53C0(hTarget, 0, -1);
    int nResult = PlayerTrackMovement_ValidateMove(ptGame, hTarget, hRoom, tCoord.nX, tCoord.nY, 0, 0);
    return nResult;
}
