// Sets a trap's level, attack rating and damage from the level of the area it is in.
#include "D2Assert.h"

struct D2GameStrc;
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
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
enum
{
    UNIT_MONSTER = 1
};

int RoomGetLevelID(void*);   // 0x000000014090C630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the types here are placeholders, and the code is the same
const int& sub_0000000140618580(const int& nFirst, const int& nSecond);   // 0x0000000140618580
// iblis: differs the smaller of two numbers
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10

// 0x0000000140CB3230
void MONSTERUNIQUE_SetTrapDamage(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    int nLevel = 2;
    int nLevelId = RoomGetLevelID(UnitGetRoom(hUnit));
    if (nLevelId)
    {
        const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
        nLevel = sub_0000000140D8A3C0((D2GameStrc*)ptGame, nLevelId, gameCreateInfo.bDifficultyLevel, gameCreateInfo.bVersion != GameVersion::Original);
        nLevel = nLevel > 1 ? nLevel : 1;
    }
    int nToHit = sub_0000000140618580(nLevel + 50, 90);
    STATLIST_SetUnitStat(hUnit, 12, nLevel, 0);
    STATLIST_SetUnitStat(hUnit, 19, nToHit, 0);
#line 3099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    void* hStatList = sub_0000000140912C50(hUnit, 1);
#line 3101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    switch ((unsigned int)UnitGetClassEx(hUnit, __FILE__, __LINE__))
    {
    case 326:
        StatListSetStat(ptGame->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 48, nLevel >> 1, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 49, nLevel * 3 >> 1, 0);
        break;
    case 327:
    case 328:
        StatListSetStat(ptGame->gameVersion, hStatList, 21, sub_0000000140618580(nLevel, (nLevel >> 1) + 1), 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 22, nLevel, 0);
        break;
    case 329:
        StatListSetStat(ptGame->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 57, nLevel, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 58, nLevel << 1, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 59, nLevel << 1, 0);
        break;
    case 330:
    case 369:
        StatListSetStat(ptGame->gameVersion, hStatList, 21, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 22, 0, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 50, nLevel >> 1, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, 51, nLevel * 3 >> 1, 0);
        break;
    }
}
