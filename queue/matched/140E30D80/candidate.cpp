// Lays the skill Weaken's kind of curse (71) on one unit.
#include <cstring>

struct UNIT;
struct Object_140E2B430;
// iblis: std:c++17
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
struct D2CurseAuraStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hUnit;                            // 0x08
    int n10;                                // 0x10
    int bUpdate;                            // 0x14
    int nSkillId;                           // 0x18
    int nSkillLevel;                        // 0x1C
    int nCastId;                            // 0x20
    int nLength;                            // 0x24
    int anStat[6];                          // 0x28
    int anValue[6];                         // 0x40
    int nState;                             // 0x58
    int nChance;                            // 0x5C
    short awEvent[4];                       // 0x60
    short awEventFunc[4];                   // 0x68
};
struct D2ItemStatCostTxt
{
    char _unk0x00[0x4];
    unsigned char an04[4];                  // 0x04
};
struct D2SkillsTxt
{
    char _unk0x00[0x74];
    short awAuraStat[6];                    // 0x74
    int dwAuraLenCalc;                      // 0x80
    char _unk0x84[0x4];
    int dwAuraStatCalc[6];                  // 0x88
    char _unk0xA0[0x2];
    short wAuraTargetState;                 // 0xA2
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
D2UnitLevelSettingsStrc sub_0000000140C99B60(D2GameStrc*, UNIT*);   // 0x0000000140C99B60
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E313E0(unsigned char, unsigned char, int);   // 0x0000000140E313E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140E2B430(UNIT*, Object_140E2B430*);   // 0x0000000140E2B430

// 0x0000000140E30D80
void sub_0000000140E30D80(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, int nSkillLevel)
{
    int nSkillId = 71;
    const D2SkillsTxt* ptSkill = SKILLS_GetSkillsTxtRecord(ptGame->gameVersion, nSkillId);
    if (!ptSkill)
        return;
    unsigned char nDifficulty = sub_0000000140C99B60(ptGame, hUnit).nDifficulty;
    int nLength = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraLenCalc, nSkillId, nSkillLevel);
    nLength = sub_0000000140E313E0(ptGame->gameVersion, nDifficulty, nLength);
    D2CurseAuraStrc tCurse;
    memset(&tCurse, 0, sizeof(tCurse));
    tCurse.ptGame = ptGame;
    tCurse.hUnit = hUnit;
    tCurse.n10 = 1;
    tCurse.nSkillId = nSkillId;
    tCurse.nSkillLevel = nSkillLevel;
    tCurse.nCastId = GetUnitCastId(hUnit);
    tCurse.nLength = nLength;
    tCurse.bUpdate = 0;
    for (int i = 0; i < 6; ++i)
    {
        if (ptSkill->awAuraStat[i] < 0 || ptSkill->awAuraStat[i] >= DataTablesGetNumStats(ptGame->gameVersion))
        {
            tCurse.anStat[i] = -1;
            break;
        }
        D2ItemStatCostTxt* ptItemStatCostTxt = (D2ItemStatCostTxt*)DataTablesGetItemStatCost(ptGame->gameVersion, ptSkill->awAuraStat[i]);
        if (!ptItemStatCostTxt)
            break;
        if (ptItemStatCostTxt->an04[1] & gdwBitMasks[0])
            tCurse.bUpdate = 1;
        tCurse.anStat[i] = ptSkill->awAuraStat[i];
        tCurse.anValue[i] = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkill->dwAuraStatCalc[i], nSkillId, nSkillLevel);
    }
    tCurse.nState = ptSkill->wAuraTargetState;
    sub_0000000140E2B430(hTarget, (Object_140E2B430*)&tCurse);
}
