// Gives a unique monster poison damage and its length from its level, more to the leader than to its group.
#include "D2Assert.h"

struct Local;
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
struct D2MonLvlTxt
{
    char _unk0x00[0x48];
    int anDamage[2][3];                     // 0x48
};
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
void* sub_0000000140AC17C0(unsigned char nVersion, int nLevel);   // 0x0000000140AC17C0
// iblis: differs the record is written out in this unit
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
void MONSTERUNIQUE_UMod8_Resistant(UNIT* hUnit, int nUMod, int bUnique);   // 0x0000000140A80950

// 0x0000000140CAF460
void MONSTERUNIQUE_UMod23_PoisonEnchanted(UNIT* hUnit, int nUMod, int bUnique)
{
#line 1781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(hUnit && UnitGetType(hUnit) == UNIT_MONSTER);
    if (!hUnit || UnitGetType(hUnit) != UNIT_MONSTER)
        return;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
#line 1788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame);
    if (!ptGame)
        return;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    int nDifficulty = D2_MIN(D2_MAX(gameCreateInfo.bDifficultyLevel, 0), 2);
    int bExpansion = gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0 ? 0 : 1;
    int nLevel = StatsGetCurrentStat(hUnit, 12, 0);
    nLevel = D2_MIN(D2_MAX(nLevel, 1), sub_0000000140AC1780(ptGame->gameVersion) - 1);
    D2MonLvlTxt* ptMonLvlTxt = (D2MonLvlTxt*)sub_0000000140AC17C0(ptGame->gameVersion, nLevel);
    if (!ptMonLvlTxt)
        return;
    int nMinimum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    int nMaximum = ptMonLvlTxt->anDamage[bExpansion][nDifficulty];
    if (bUnique)
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 28) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 31) / 100;
    }
    else
    {
        nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 16) / 100;
        nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, nDifficulty + 19) / 100;
    }
    sub_0000000140912830(hUnit, 57, nMinimum, 0);
    sub_0000000140912830(hUnit, 58, nMaximum, 0);
    sub_0000000140912830(hUnit, 59, nLevel * 10 + 300, 0);
    MONSTERUNIQUE_UMod8_Resistant(hUnit, nUMod, bUnique);
}
