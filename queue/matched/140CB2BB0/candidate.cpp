// A dead monster may rise again: sets the event for it, by its class's chance and delay for the difficulty.
struct D2SeedStrc;
struct Game;
struct UNIT;
struct Unit;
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
struct D2MonStatsTxt
{
    char _unk0x00[0x90];
    short awDelay[3];                       // 0x90
    char _unk0x96[0x24];
    short awChance[3];                      // 0xBA
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140CB2BB0
void MONSTERUNIQUE_ScheduleSelfResurrection(D2GameStrc* ptGame, UNIT* hUnit, int nUMod, int nArg4)
{
    if (UnitGetMode(hUnit) != 0)
        return;
    if (sub_00000001409136A0(hUnit) != 0)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
#line 2979 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
    EVENT_DeleteEvent(ptGame, hUnit, 7, 0);
    if (sub_0000000140491090(UNITS_GetSeed(hUnit), 100) < ptMonsterStats->awChance[gameCreateInfo.bDifficultyLevel])
        EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 7, ptGame->dwGameFrame + 1 + ptMonsterStats->awDelay[gameCreateInfo.bDifficultyLevel] * 10, nUMod, 0, 0);
}
