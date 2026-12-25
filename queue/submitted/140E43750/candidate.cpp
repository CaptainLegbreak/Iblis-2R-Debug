// Whether a leaping monster should leap now: in the new data set always, else by its skill's timer.
#include "D2Assert.h"

struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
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
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;                // 0x00
    char _unk0x08[0x1C];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int sub_0000000140E43650(UNIT* hUnit);   // 0x0000000140E43650
unsigned char sub_00000001409F8920(UNIT*);   // 0x00000001409F8920

// 0x0000000140E43750
int sub_0000000140E43750(D2GameStrc* ptGame, UNIT* hUnit, D2SkillStrc* hSkill)
{
    D2SkillStrc* pSkill = hSkill;
#line 1264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillBar.cpp"
    D2_ASSERT(pSkill);
    if (UnitGetType(hUnit) == 1)
    {
        if (sub_0000000140491090(UNITS_GetSeed(hUnit), 2) == 0)
            return 1;
        return 0;
    }
    D2UnitLevelSettingsStrc tSettings = sub_0000000140C99B60(ptGame, hUnit);
    const D2UnitLevelSettingsStrc& tLevelSettings = tSettings;
    if (tLevelSettings.nDataSet == DataSet::Expansion)
        return 1;
    if (ptGame->dwGameFrame < pSkill->n2C)
        return 0;
    int nDelay = sub_0000000140E43650(hUnit);
    pSkill->n2C = ptGame->dwGameFrame + nDelay;
    int nResult = sub_00000001409F8920(hUnit) ? 2 : 1;
    return nResult;
}
