// Drops what a chest holds: which of the act's chest classes it is goes by where the level lies among the act's levels.
#include "D2Assert.h"
#include <cstring>

struct D2ActLevelsTableStrc;
struct D2ObjectsTxt;
struct D2SeedStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    GameVersion gameVersion;                // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};
struct D2TreasureClassStrc;
struct D2ActLevelsStrc
{
    char _unk0x000[0xC];
    int nFirstLevel;                        // 0x00C
    int nLastLevel;                         // 0x010
};

D2ActLevelsTableStrc* sub_00000001409246E0(unsigned char);   // 0x00000001409246E0
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
D2ObjectsTxt* UNITS_GetObjectTxtRecordFromObject(UNIT*);   // 0x00000001409FF8A0
// iblis: differs the records it takes are written out in this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the records it takes are written out in this unit
int sub_00000001409AF480(unsigned char, int, unsigned char, int);   // 0x00000001409AF480
const D2ActLevelsStrc& sub_0000000140910040(D2ActLevelsTableStrc*, unsigned long long);   // 0x0000000140910040
// iblis: differs the records it takes are written out in this unit
int sub_000000014041DF40(int);   // 0x000000014041DF40
D2TreasureClassStrc* sub_0000000140A8E830(unsigned char, int, int, int);   // 0x0000000140A8E830
// iblis: differs the records it takes are written out in this unit
void D2GAME_DropTC(D2GameStrc*, UNIT*, UNIT*, D2TreasureClassStrc*, int, int, int, UNIT**, int*, int);   // 0x0000000140C0B140

// 0x0000000140E81E00
UNIT* OBJMODE_DropFromChestTCWithQuality(D2ObjectParamStrc* pObjectParam, int nQuality)
{
    D2ActLevelsTableStrc* ptActLevels = sub_00000001409246E0((unsigned char)pObjectParam->ptGame->gameVersion);
#line 3381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(pObjectParam->hObject);
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(pObjectParam->hObject);
#line 3383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptGame);
    D2ObjectsTxt* ptTypeData = UNITS_GetObjectTxtRecordFromObject(pObjectParam->hObject);
#line 3385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(ptTypeData);
    ROOM* hRoom = UnitGetRoom(pObjectParam->hObject);
    if (!hRoom)
        return nullptr;
    int nLevelId = RoomGetLevelID(hRoom);
    unsigned char nAct = DrlgGetActNum((unsigned char)pObjectParam->ptGame->gameVersion, nLevelId);
    int nItemLevel = sub_0000000140D8A3C0(ptGame, nLevelId, ptGame->nDifficulty, ptGame->gameVersion != GameVersion::Original);
    int nMinLevel = sub_00000001409AF480((unsigned char)pObjectParam->ptGame->gameVersion, sub_0000000140910040(ptActLevels, nAct).nFirstLevel, ptGame->nDifficulty, ptGame->gameVersion != GameVersion::Original);
    int nMaxLevel = sub_00000001409AF480((unsigned char)pObjectParam->ptGame->gameVersion, sub_0000000140910040(ptActLevels, nAct).nLastLevel, ptGame->nDifficulty, ptGame->gameVersion != GameVersion::Original);
    int nLevels = sub_000000014041DF40(nMaxLevel - nMinLevel) + 1;
    int nThird = nLevels / 3;
    int nChestClass = 0;
    if (nItemLevel < nMinLevel + nThird)
        nChestClass = 0;
    else if (nItemLevel < nMinLevel + nThird * 2)
        nChestClass = 1;
    else
        nChestClass = 2;
    D2TreasureClassStrc* ptTC = sub_0000000140A8E830((unsigned char)pObjectParam->ptGame->gameVersion, ptGame->nDifficulty, nAct, nChestClass);
    if (!ptTC)
        return nullptr;
    int nItems = 0;
    UNIT* ahItems[6];
    memset(ahItems, 0, sizeof(ahItems));
    D2GAME_DropTC(ptGame, pObjectParam->hObject, pObjectParam->hPlayer, ptTC, nQuality, nChestClass, 0, ahItems, &nItems, 6);
    return ahItems[0];
}
