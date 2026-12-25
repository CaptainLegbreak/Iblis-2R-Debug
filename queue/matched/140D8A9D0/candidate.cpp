// Picks the kinds of monsters a region may spawn.
#include <cstring>

struct D2SeedStrc;
// iblis: std:c++17
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x24];
    unsigned char nRarity;                  // 0x64
};
struct D2LevelMonstersStrc
{
    char _unk0x00[0x39];
    unsigned char bRangedFirst;             // 0x39
    unsigned char nKinds;                   // 0x3A
    unsigned char nMonsters;                // 0x3B
    unsigned char nNightmareMonsters;       // 0x3C
    char _unk0x3D[0x1];
    short awMonsters[25];                   // 0x3E
    short awNightmareMonsters[25];          // 0x70
};
struct D2RegionMonsterStrc
{
    short wClassId;                         // 0x00
    unsigned char nRarity;                  // 0x02
    char _unk0x03[0x31];
};
struct D2RegionMonstersStrc
{
    char _unk0x00[0x10];
    unsigned char nKinds;                   // 0x10
    unsigned char nRarity;                  // 0x11
    unsigned char n12;                      // 0x12
    D2RegionMonsterStrc atMonsters[13];     // 0x14
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0

// 0x0000000140D8A9D0
void MONSTERREGION_PickMonsters(unsigned char nVersion, D2LevelMonstersStrc* ptLevel, D2RegionMonstersStrc* ptRegion, D2SeedStrc* ptSeed, int bNightmare)
{
    int nKinds = ptLevel->nKinds;
    if (nKinds > 13)
        nKinds = 13;
    int nLeft = ptLevel->nMonsters;
    if (bNightmare)
        nLeft = ptLevel->nNightmareMonsters;
    if (nKinds > nLeft)
        nKinds = nLeft;
    D2RegionMonsterStrc* ptMonster = ptRegion->atMonsters;
    short awMonsters[25];
    if (bNightmare)
    {
        for (int i = 0; i < ptLevel->nNightmareMonsters; ++i)
            awMonsters[i] = ptLevel->awNightmareMonsters[i];
    }
    else
    {
        for (int i = 0; i < ptLevel->nMonsters; ++i)
            awMonsters[i] = ptLevel->awMonsters[i];
    }
    for (int i = 0; i < nKinds; ++i)
    {
        if (nLeft <= 0)
            break;
        int nPick = sub_0000000140491100(ptSeed, nLeft);
        short wClassId = awMonsters[nPick];
        if (i == 0 && ptLevel->bRangedFirst)
        {
            for (int nTry = 0; nTry < 20; ++nTry)
            {
                D2MonStatsTxt* ptStats = (D2MonStatsTxt*)sub_00000001403A85A0(nVersion, wClassId);
                if (ptStats && ptStats->anFlags[3] & gdwBitMasks[4])
                    break;
                nPick = sub_0000000140491100(ptSeed, nLeft);
                wClassId = awMonsters[nPick];
            }
        }
        --nLeft;
        if (nPick < nLeft)
            memcpy(&awMonsters[nPick], &awMonsters[nPick] + 1, (nLeft - nPick) * sizeof(short));
        D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(nVersion, wClassId);
        if (!ptMonsterStats || !(ptMonsterStats->anFlags[0] & gdwBitMasks[0]))
            continue;
        ptMonster->wClassId = wClassId;
        ptMonster->nRarity = ptMonsterStats->nRarity;
        ptRegion->nRarity = ptRegion->nRarity + ptMonsterStats->nRarity;
        ++ptRegion->n12;
        ++ptRegion->nKinds;
        ++ptMonster;
    }
}
