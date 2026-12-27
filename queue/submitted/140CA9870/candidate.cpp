// Turns a monster that is there already into a unique one.
#include "D2Assert.h"

struct Object_140CAB2E0;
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
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2UModWeightsStrc
{
    void* ap00[4];                          // 0x00

    D2UModWeightsStrc();   // 0x0000000140CBB780
    D2UModWeightsStrc(const D2UModWeightsStrc& tOther);   // 0x0000000140CBB730
    ~D2UModWeightsStrc();   // 0x0000000140CBB980
};
enum
{
    UNIT_MONSTER = 1
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* MONSTERUNIQUE_GetUMods(UNIT* hUnit);   // 0x0000000140A80730
// iblis: differs it gives the modifiers here
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void sub_0000000140CAB2E0(Object_140CAB2E0*, UNIT*);   // 0x0000000140CAB2E0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void sub_0000000140CAB6B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140CAB6B0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERUNIQUE_AssignRandomUMods(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nMinimum, int nMaximum, D2UModWeightsStrc tWeights);   // 0x0000000140CABFA0
// iblis: differs it takes the weights by value
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F5990(void*, int);   // 0x00000001409F5990
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0

// 0x0000000140CA9870
void MONSTERUNIQUE_MakeUnique(D2GameStrc* ptGame, UNIT* hUnit)
{
#line 4082 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    void* ptMods = (void*)MONSTERUNIQUE_GetUMods(hUnit);
    if (!ptMods)
        return;
    MonsterUniqueSetFlag(hUnit, 1, 1);
    sub_0000000140CAB2E0((Object_140CAB2E0*)ptGame, hUnit);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    D2UModWeightsStrc tWeights;
    sub_0000000140CAB6B0((D2GameStrc*)ptGame, hUnit, &tWeights);
    MONSTERUNIQUE_AssignRandomUMods(ptGame, hUnit, 1, gameCreateInfo.bDifficultyLevel + 1, gameCreateInfo.bDifficultyLevel + 1, tWeights);
    sub_0000000140CAFF80(ptGame, UnitGetRoom(hUnit), nullptr, hUnit);
    sub_00000001409F5990(hUnit, 1);
    MonsterSetSummonerFlag(hUnit, 8, 1);
}
