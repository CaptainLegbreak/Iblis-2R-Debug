// Picks a unique monster's modifier by weight, among those it may have and has not yet; a weight can also force one or rule it out.
#include "D2Assert.h"

struct D2SeedStrc;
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
struct D2MonUModTxt
{
    char _unk0x00[0x8];
    unsigned char bChampion;                // 0x08
    char _unk0x09[0x5];
    short awChampionPick[3];                // 0x0E
    short awUniquePick[3];                  // 0x14
    char _unk0x1A[0x6];
};
struct D2UModPickStrc
{
    int nMod;                               // 0x00
    int nWeight;                            // 0x04
};
struct D2UModWeightStrc
{
    int nMod;                               // 0x00
    int nWeight;                            // 0x04
};
struct D2UModWeightsStrc
{
    struct Iterator
    {
        void* p00;                          // 0x00
        void* p08;                          // 0x08
        void* p10;                          // 0x10

        D2UModWeightStrc* operator->();   // 0x0000000140CBC040
        bool operator!=(const Iterator& tOther) const;   // 0x0000000140CBB9A0
    };
    Iterator end();   // 0x0000000140CBED60
    Iterator find(const int& nMod);   // 0x0000000140CBEDF0
};

GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void* sub_0000000140CBDAE0(unsigned char, int);   // 0x0000000140CBDAE0
int DataTablesGetMonsterUniqueCount(unsigned char);   // 0x0000000140CBDAA0
int MONSTERUNIQUE_CanAssignUMod(UNIT* hUnit, D2MonUModTxt* ptUModTxt, int bExpansion);   // 0x0000000140CAB3E0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090

// 0x0000000140CABB80
int MONSTERUNIQUE_RollNonChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, unsigned char* pUsed, D2UModWeightsStrc& tWeights)
{
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame != nullptr);
    if (!ptGame)
        return 0;
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(gameCreateInfo.bDifficultyLevel < (3));
    if (gameCreateInfo.bDifficultyLevel >= 3)
        return 0;
    unsigned char nDifficulty = gameCreateInfo.bDifficultyLevel;
    int bExpansion = gameCreateInfo.bVersion != GameVersion::Original;
    D2UModPickStrc tPick[256];
    int nPicks = 0;
    int nTotal = 0;
    D2MonUModTxt* ptUModTxt = (D2MonUModTxt*)sub_0000000140CBDAE0(ptGame->gameVersion, 0);
    int nUMods = DataTablesGetMonsterUniqueCount(ptGame->gameVersion);
    for (int i = 0; i < nUMods; ++i, ++ptUModTxt)
    {
        if (ptUModTxt->bChampion)
            continue;
        int nMod = i;
        int nWeight = ptUModTxt->awUniquePick[nDifficulty];
        bool bForced = false;
        D2UModWeightsStrc::Iterator tFound = tWeights.find(nMod);
        if (tFound != tWeights.end())
        {
            if (tFound->nWeight == 0x80000000)
            {
                continue;
            }
            else if (tFound->nWeight == 0x7FFFFFFF)
            {
                bForced = true;
                nWeight = 1;
            }
            else
            {
                nWeight += tFound->nWeight;
            }
        }
        if (nWeight <= 0)
            continue;
        if (!MONSTERUNIQUE_CanAssignUMod(hUnit, ptUModTxt, bExpansion))
            continue;
        if (pUsed[i])
            continue;
        if (bForced)
            return nMod;
        tPick[nPicks].nMod = i;
        tPick[nPicks].nWeight = nWeight;
        nTotal += tPick[nPicks].nWeight;
        ++nPicks;
        if (nPicks >= 256)
            break;
    }
    D2SeedStrc* ptSeed = UNITS_GetSeed(hUnit);
    int nRoll = sub_0000000140491090(ptSeed, nTotal);
    for (int nPick = 0; nPick < nPicks; ++nPick)
    {
        if (nRoll < tPick[nPick].nWeight)
        {
#line 612 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2_ASSERT(tPick[nPick].nMod > 0 && tPick[nPick].nMod < 0xff);
            return tPick[nPick].nMod;
        }
        nRoll -= tPick[nPick].nWeight;
    }
    return 0;
}
