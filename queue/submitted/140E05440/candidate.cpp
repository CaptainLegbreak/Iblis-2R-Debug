// What a new monster starts from: the game's settings, its level, whether its level is a terror zone, and the bonus for the players.
struct D2GameStrc;
struct Object_140E041B0_3;
struct Object_140E041B0_6;
struct Original;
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
struct D2MonsterBonusStrc
{
    int nLife;                              // 0x00
    int nExperience;                        // 0x04
    int nSkillLevels;                       // 0x08
    int n0C;                                // 0x0C
    int nPlayers;                           // 0x10
};
struct D2MonsterLevelOverrideStrc
{
    GameCreateInfo tSettings;               // 0x00
    int nLevelId = 0;                       // 0x0C
    char nLevel = 0;                        // 0x10
    bool bDesecrated = false;               // 0x11
    int nDesecratedLevel = 0;               // 0x14
    int n18 = 0;                            // 0x18
    int n1C = 0;                            // 0x1C
    int n20 = 0;                            // 0x20
    D2MonsterBonusStrc tBonus = {};         // 0x24
};
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_ATLEAST(a, b) ((a) < (b) ? (b) : (a))
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x47];
    unsigned char nAlign;                   // 0x87
    char _unk0x88[0x74];
    short awLevel[3];                       // 0xFC
};

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
unsigned char sub_0000000140C906C0(D2GameStrc*, int);   // 0x0000000140C906C0
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
int MonsterRegion_AdjustMonsterLevel(D2GameStrc*, int, int);   // 0x0000000140D8A420
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D8A3C0(D2GameStrc*, int, unsigned char, int);   // 0x0000000140D8A3C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140D8A590(D2GameStrc* ptGame, int nLevelId);   // 0x0000000140D8A590
void MONSTER_GetPlayerCountBonus(Object_140E041B0_6*, Object_140E041B0_3*, void*, void*);   // 0x0000000140E041B0

// 0x0000000140E05440
D2MonsterLevelOverrideStrc MONSTER_GetInitAttributes(D2GameStrc* ptGame, ROOM* hRoom, UNIT* hUnit)
{
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
    int nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
    void* ptStats2 = sub_00000001403A83B0(ptGame->gameVersion, nClassId);
    if (!ptStats || !ptStats2)
        return D2MonsterLevelOverrideStrc{};
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    int nLevelId = RoomGetLevelID(hRoom);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    if (MONSTERS_GetHirelingAct(hUnit))
        nDifficulty = 0;
    bool bDesecratedLevel = sub_0000000140C8F820(ptGame, nLevelId);
    if (bDesecratedLevel && !sub_0000000140C906C0((D2GameStrc*)ptGame, nLevelId))
    {
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp"
        LogWrite("\"Desecrate\"", 3, __FILE__, __LINE__, "sMonsterInitAttributes Could not fix desecrate!");
        bDesecratedLevel = false;
    }
    bool bDesecrated = false;
    if (bDesecratedLevel && !(ptStats->anFlags[3] & gdwBitMasks[6]) && ptStats->nAlign == 0)
        bDesecrated = true;
    int nLevel = ptStats->awLevel[nDifficulty];
    bool bAreaLevel = gameCreateInfo.bVersion != GameVersion::Original && nDifficulty > 0 && !(ptStats->anFlags[0] & gdwBitMasks[2]) && !(ptStats->anFlags[0] & gdwBitMasks[6]);
    if (bDesecrated && !bAreaLevel)
        nLevel = MonsterRegion_AdjustMonsterLevel((D2GameStrc *)ptGame, nLevelId, nLevel);
    else if (bDesecrated || bAreaLevel)
        nLevel = sub_0000000140D8A3C0((D2GameStrc*)ptGame, nLevelId, gameCreateInfo.bDifficultyLevel, gameCreateInfo.bVersion != GameVersion::Original);
    int nDesecratedLevel = bDesecrated ? sub_0000000140D8A590(ptGame, nLevelId) : 0;
    D2MonsterLevelOverrideStrc tAttributes;
    tAttributes.tSettings = gameCreateInfo;
    tAttributes.nLevel = nLevel;
    tAttributes.nLevelId = nLevelId;
    MONSTER_GetPlayerCountBonus((Object_140E041B0_6 *)ptGame, (Object_140E041B0_3 *)&tAttributes.tBonus, hRoom, hUnit);
    tAttributes.bDesecrated = bDesecrated;
    tAttributes.nDesecratedLevel = nDesecratedLevel;
    return tAttributes;
}
