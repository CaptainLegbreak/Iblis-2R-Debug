// Gives a unit two damage stats of an element, and a length, from its level.
#include "D2Assert.h"

struct Local;
struct Record_1400C5F30;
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
struct D2MissilesTxt
{
    char _unk0x00[0x24];
    unsigned char an24[4];                  // 0x24
};
enum
{
    UNIT_MISSILE = 3
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140AC1780(unsigned char);   // 0x0000000140AC1780
void* sub_0000000140AC17C0(unsigned char nVersion, int nLevel);   // 0x0000000140AC17C0
// iblis: differs the record is written out in this unit
int sub_0000000140CAB0B0(unsigned char, int);   // 0x0000000140CAB0B0
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620

// 0x0000000140CAFFC0
void MONSTERUNIQUE_ApplyElementalDamageStats(D2GameStrc* ptGame, UNIT* hUnit, int nMinStat, int nMaxStat, int nLengthStat)
{
    if (UnitGetType(hUnit) == UNIT_MISSILE)
    {
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2MissilesTxt* ptStats = (D2MissilesTxt*)sub_00000001403A81B0(ptGame->gameVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
#line 2036 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return;
        if (ptStats->an24[1] & gdwBitMasks[5])
            return;
    }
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
    nMinimum = nMinimum * sub_0000000140CAB0B0(ptGame->gameVersion, 28) / 100;
    nMaximum = nMaximum * sub_0000000140CAB0B0(ptGame->gameVersion, 31) / 100;
    void* hStatList = nullptr;
    if (UnitGetType(hUnit) == UNIT_MONSTER)
    {
        hStatList = sub_0000000140912C50(hUnit, 1);
        StatListSetStat(ptGame->gameVersion, hStatList, nMinStat, nMinimum, 0);
        StatListSetStat(ptGame->gameVersion, hStatList, nMaxStat, nMaximum, 0);
    }
    else
    {
        STATLIST_SetUnitStat(hUnit, nMinStat, nMinimum, 0);
        STATLIST_SetUnitStat(hUnit, nMaxStat, nMaximum, 0);
    }
    if (nLengthStat != -1)
    {
        int nLength = StatsGetCurrentStat(hUnit, nLengthStat, 0) + 40;
        if (UnitGetType(hUnit) == UNIT_MONSTER)
            StatListSetStat(ptGame->gameVersion, hStatList, nLengthStat, nLength, 0);
        else
            STATLIST_SetUnitStat(hUnit, nLengthStat, nLength, 0);
    }
}
