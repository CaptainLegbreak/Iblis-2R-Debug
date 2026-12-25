// The potion that Find Potion gives for the act and difficulty: nothing, a potion or a rejuvenation potion.
#include "D2Assert.h"

struct D2SeedStrc;
struct ROOM;
struct UNIT;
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
struct D2HealPotionStrc
{
    int anItemCode[3];                      // 0x00
};
extern int sgnHealPotionTblSize;   // 0x00000001499E1464
extern D2HealPotionStrc gtHealPotionTbl[];   // 0x00000001499E13B0

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
int DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
// iblis: differs it gives a number
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001408AC0D0(unsigned char, int);   // 0x00000001408AC0D0
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50

// 0x0000000140E42BF0
int sub_0000000140E42BF0(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel)
{
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return 0;
    int nLevelId = DUNGEON_GetLevelIdFromRoom(hRoom);
    int nAct = DrlgGetActNum(ptGame->gameVersion, nLevelId);
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(nAct >= 0 && nAct < DataTablesGetNumActs(ptGame->gameVersion));
    if (nAct < 0 || nAct >= DataTablesGetNumActs(ptGame->gameVersion))
        return 0;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
    int idx = nAct + DataTablesGetNumActs(ptGame->gameVersion) * nDifficulty;
    int nType = 0;
    int nRoll = sub_0000000140A3ED60(UNITS_GetSeed(hUnit), 100);
    int nChance = sub_00000001408AC0D0(ptGame->gameVersion, nSkillId);
    if (nRoll < nChance)
        nType = 1;
    else if (nRoll < nChance + sub_00000001408A0F50(ptGame->gameVersion, nSkillId))
        nType = 2;
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(idx < sgnHealPotionTblSize);
    if (idx > sgnHealPotionTblSize)
        return 0;
    return gtHealPotionTbl[idx].anItemCode[nType];
}
