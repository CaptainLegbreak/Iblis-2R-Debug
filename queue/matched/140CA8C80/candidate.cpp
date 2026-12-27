// Makes a random unique monster of a class with its group.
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

void* sub_0000000140CAC910(void*, void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CAC910
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void sub_0000000140CAB6B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140CAB6B0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERUNIQUE_AssignRandomUMods(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, int nMinimum, int nMaximum, D2UModWeightsStrc tWeights);   // 0x0000000140CABFA0
// iblis: differs it takes the weights by value
void sub_0000000140CACBA0(D2GameStrc* ptGame, ROOM* hRoom, D2CoordStrc* ptCoord, UNIT* hUnit, int nMinGroup, int nMaxGroup, unsigned short wFlags);   // 0x0000000140CACBA0
// iblis: differs these are the types its own caller has
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80

// 0x0000000140CA8C80
UNIT* MONSTERUNIQUE_SpawnRandomUnique(D2GameStrc* ptGame, ROOM* hRoom, D2CoordStrc* ptCoord, int nArg4, int nArg5, unsigned short nX, unsigned short nY, int nArg8, unsigned short wFlags)
{
    UNIT* hUnit = (UNIT*)sub_0000000140CAC910(ptGame, hRoom, ptCoord, nX, nY, nArg4, nArg8, wFlags);
    if (!hUnit)
        return nullptr;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    D2UModWeightsStrc tWeights;
    sub_0000000140CAB6B0((D2GameStrc*)ptGame, hUnit, &tWeights);
    MONSTERUNIQUE_AssignRandomUMods(ptGame, hUnit, nArg5, gameCreateInfo.bDifficultyLevel + 1, gameCreateInfo.bDifficultyLevel + 1, tWeights);
    sub_0000000140CACBA0(ptGame, hRoom, ptCoord, hUnit, 3, 6, wFlags);
    sub_0000000140CAFF80(ptGame, hRoom, ptCoord, hUnit);
    return hUnit;
}
