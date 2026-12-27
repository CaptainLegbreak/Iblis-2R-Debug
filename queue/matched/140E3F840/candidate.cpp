// Grim Ward: turns a corpse into a ward, of the size that goes with the monster's.
#include "D2Assert.h"
#include <cstring>
#include "D2Common/CmnAccess.h"

struct MissileParams;
struct Object_14057F5D0;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2SkillsTxt
{
    char _unk0x00[0x68];
    short awSrvMissile[3];                  // 0x68
};
struct D2MissileStrc
{
    int nFlags;                             // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int nDX;                                // 0x2C
    int nDY;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    char _unk0x44[0x2C];
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x28];
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2MonStats2Txt
{
    char _unk0x00[0x4];
    unsigned char an04[4];                  // 0x04
};

UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D7CB0(void*);   // 0x00000001409D7CB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int DataTablesGetNumMissileStats(unsigned char);   // 0x0000000140639C30
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
UNIT* MISSILES_CreateMissileFromParams(D2GameStrc*, MissileParams*);   // 0x0000000140DDB8E0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0

// 0x0000000140E3F840
int SKILLS_SrvDo075_GrimWard(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return 0;
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    if (!hTarget)
        return 0;
    if (!sub_00000001409D7CB0(hTarget))
        return 0;
    D2CoordStrc tCoord;
    tCoord.nX = UnitGetGameX(hTarget);
    tCoord.nY = UnitGetGameY(hTarget);
    ROOM* hRoom = UnitGetRoom(hTarget);
    if (!hRoom)
        return 0;
    hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCoord.nX, tCoord.nY);
    if (!hRoom)
        return 0;
    hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, 2, 0x1000, 1);
    if (!hRoom)
        return 0;
    if (UnitGetType(hTarget) != 1)
        return 0;
    int nMissile = ptSkill->awSrvMissile[0];
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)((void*)sub_00000001403A83B0(ptGame->gameVersion, UnitGetClassEx(hTarget, __FILE__, __LINE__)));
    if (!ptMonStats2Txt)
        return 0;
    if (ptMonStats2Txt->an04[1] & gdwBitMasks[3])
        nMissile = ptSkill->awSrvMissile[2];
    else if (ptMonStats2Txt->an04[1] & gdwBitMasks[2])
        nMissile = ptSkill->awSrvMissile[1];
#line 795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    if (nMissile < 0 || nMissile >= DataTablesGetNumMissileStats(ptGame->gameVersion))
        return 0;
    D2MissileStrc tMissile;
    sub_000000014057F5D0((Object_14057F5D0*)&tMissile);
    memset(&tMissile, 0, 152);
    tMissile.nFlags = 1;
    tMissile.p08 = hUnit;
    tMissile.n20 = nMissile;
    tMissile.n3C = nSkillId;
    tMissile.n40 = nSkillLevel;
    tMissile.n24 = tCoord.nX;
    tMissile.n28 = tCoord.nY;
    MISSILES_CreateMissileFromParams(ptGame, (MissileParams*)&tMissile);
    SKILLS_GetPassiveState(hTarget, 104, 1);
    SKILLS_GetPassiveState(hTarget, 118, 1);
    sub_0000000140A81DE0(hTarget);
    return 1;
}
