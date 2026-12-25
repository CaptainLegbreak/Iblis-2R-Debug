// Adds to a missile's damage what a suicide minion that fired it carries.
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
struct D2MonStatsTxt
{
    char _unk0x00[0xA2];
    short awRange[3];                       // 0xA2
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
UNIT* SUNIT_GetOwner(void*, void*);   // 0x0000000140C99D50
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140CB1AE0
void MONSTERUNIQUE_AddMinionMissileDamage(D2GameStrc* ptGame, UNIT* hMissile, int nUMod, int nArg4)
{
    if (UnitGetType(hMissile) != 3)
        return;
    int nMinimum = StatsGetCurrentStat(hMissile, 21, 0);
    int nMaximum = StatsGetCurrentStat(hMissile, 22, 0);
    if (nMaximum <= 0)
        return;
    UNIT* hOwner = SUNIT_GetOwner(ptGame, hMissile);
    if (!hOwner)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hMissile);
#line 2559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, (short)UnitGetClassEx(hOwner, __FILE__, __LINE__));
    if (ptMonsterStats && ptMonsterStats->awRange[gameCreateInfo.bDifficultyLevel])
    {
        nMinimum += StatsGetCurrentStat(hOwner, 185, 0) << 8;
        nMaximum += StatsGetCurrentStat(hOwner, 186, 0) << 8;
        if (nMinimum < 0)
            nMinimum = 0;
        if (nMaximum < 0)
            nMaximum = 0;
        STATLIST_SetUnitStat(hMissile, 21, nMinimum, 0);
        STATLIST_SetUnitStat(hMissile, 22, nMaximum, 0);
    }
}
