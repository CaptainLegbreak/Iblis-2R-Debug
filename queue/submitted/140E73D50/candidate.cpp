// A monster calls its minions to the target: more of them in a higher difficulty.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct D2UnitStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameType : unsigned char
{
    Local = 0
};
enum class DataSet : unsigned char
{
    Classic = 0,
    Expansion = 1
};
struct D2UnitLevelSettingsStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    DataSet nDataSet = DataSet::Classic;    // 0x01
    int nField04 = 0;                       // 0x04
    GameType nField08 = GameType::Local;    // 0x08
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void MONSTERS_GetMinionSpawnInfo(void*, void*, void*, void*, void*, int, void*);   // 0x0000000140ADC300
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* D2GAME_SpawnMonster(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409FBB80(D2UnitStrc*, UNIT*);   // 0x00000001409FBB80

// 0x0000000140E73D50
int sub_0000000140E73D50(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    if (!hUnit)
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nCount = nDifficulty + sub_0000000140491090((D2SeedStrc*)ptSeed, 3) + 2;
    int nMinion;
    int nX;
    int nY;
    int nMode;
    MONSTERS_GetMinionSpawnInfo(hUnit, &nMinion, &nX, &nY, &nMode, nDifficulty, nullptr);
    UNIT* hTarget = SUNIT_GetTargetUnit(ptGame, hUnit);
    int nTargetX = hTarget ? UnitGetGameX(hTarget) : UnitGetGameX(hUnit);
    int nTargetY = hTarget ? UnitGetGameY(hTarget) : UnitGetGameY(hUnit);
    for (int i = 0; i < nCount; ++i)
    {
        nX = nTargetX + sub_0000000140491090((D2SeedStrc*)ptSeed, 18) - 9;
        nY = nTargetY + sub_0000000140491090((D2SeedStrc*)ptSeed, 18) - 9;
        ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
        if (hRoom)
        {
            ROOM* hMinionRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), nX, nY);
            UNIT* hMinion = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, nMinion, nMode, -1, 0);
            if (hMinion)
            {
                sub_00000001409F45B0(hMinion, 1);
                sub_00000001409F4550(hMinion, 1);
                sub_0000000140CC98F0(ptGame, hMinion, 15);
                sub_00000001409FBB80((D2UnitStrc*)hMinion, hUnit);
            }
        }
    }
    return 1;
}
