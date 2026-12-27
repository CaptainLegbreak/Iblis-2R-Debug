// Makes a super unique monster with its modifiers, its group and what else belongs to it.
#include "D2Assert.h"
#include <cstring>

struct D2AiControlStrc;
struct D2SeedStrc;
struct Object_140CAB2E0;
struct D2GameStrc;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x5504];
    unsigned char abSuperUniques[64];       // 0x5678
    char _unk0x56B8[0x14F2C];
    int dcloneSpawnState;               // 0x1A5E4
};
enum
{
    UNIQUE_MAX_MODS = 9
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x8];
    int nClassId;                           // 0x08
    char _unk0x0C[0x4];
    int anUMods[3];                         // 0x10
    char _unk0x1C[0x4];
    int nMinGroup;                          // 0x20
    int nMaxGroup;                          // 0x24
    unsigned char bAutoPosition;            // 0x28
    unsigned char bStacks;                  // 0x29
};
struct D2UModWeightsStrc
{
    void* ap00[4];                          // 0x00

    D2UModWeightsStrc();   // 0x0000000140CBB780
    ~D2UModWeightsStrc();   // 0x0000000140CBB980
};
extern int gbAllowSuperUniqueAgain;   // 0x0000000149E9FCDC
extern unsigned int gdwBitMasks[];   // 0x0000000146016440

void* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140336850();   // 0x0000000140336850
UNIT* D2GAME_SpawnMonster(D2GameStrc* ptGame, ROOM* hRoom, int nX, int nY, int nClassId, int nArg6, int nArg7, unsigned short wFlags);   // 0x0000000140CA3EF0
// iblis: differs it returns the monster here
void* sub_0000000140CAC910(void*, void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CAC910
unsigned char* MONSTERUNIQUE_GetUMods(UNIT* hUnit);   // 0x0000000140A80730
// iblis: differs it gives the modifiers here
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
int DataTablesGetMonsterUniqueCount(unsigned char);   // 0x0000000140CBDAA0
int sub_0000000140CAB1C0(unsigned char*);   // 0x0000000140CAB1C0
void sub_0000000140CAB6B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140CAB6B0
// iblis: differs the types here are placeholders, and the code is the same
int MONSTERUNIQUE_RollNonChampionUMod(D2GameStrc* ptGame, UNIT* hUnit, unsigned char* pUsed, D2UModWeightsStrc* ptWeights);   // 0x0000000140CABB80
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void MONSTERUNIQUE_SpawnMinionGroup(D2GameStrc* ptGame, ROOM* hRoom, void* pArg3, UNIT* hUnit, int nMinGroup, int nMaxGroup, unsigned short wFlags);   // 0x0000000140CACBA0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80
void MONSTERUNIQUE_UMod30_AuraEnchanted(UNIT* hUnit, int nUMod, int bUnique);   // 0x0000000140CADE90
// iblis: differs the records it takes are written out in this unit
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
int sub_0000000140CBE030(unsigned char, int);   // 0x0000000140CBE030
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140D9DB50(D2GameStrc*, UNIT*, int);   // 0x0000000140D9DB50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D9C140(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140D9C140
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CA4040(void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA4040
void sub_0000000140CA4A80(D2GameStrc* ptGame, UNIT* hUnit, int nClassId, int nArg4, int nArg5, int nArg6, unsigned short wFlags);   // 0x0000000140CA4A80
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
int UnitGetIdEx(UNIT*, const char*, int);   // 0x00000001409F3D30
short sub_0000000140ADD550(unsigned char nVersion, void* hRoom, int nClassId);   // 0x0000000140ADD550
// iblis: differs it gives a class here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140CA9D20(Object_140CAB2E0*, UNIT*, int, int);   // 0x0000000140CA9D20

// 0x0000000140CA8180
UNIT* GAME_GenerateUniqueMonster(D2GameStrc* ptGame, ROOM* hRoom, int nX, int nY, int nSuperUnique, unsigned short wFlags)
{
#line 3514 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptGame->bDifficultyLevel < (3));
    if (ptGame->bDifficultyLevel >= 3)
        return nullptr;
    D2SuperUniquesTxt* ptSuperUnique = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, nSuperUnique);
    if (!ptSuperUnique || ptSuperUnique->nClassId < 0)
        return nullptr;
    if (!ptSuperUnique->bStacks && (&ptGame->abSuperUniques[0])[nSuperUnique >> 3] & gdwBitMasks[nSuperUnique & 7] && !gbAllowSuperUniqueAgain)
        return nullptr;
    if (sub_0000000140336850() && ptGame->dcloneSpawnState == 1)
    {
        UNIT* hSpecial = (UNIT*)D2GAME_SpawnMonster(ptGame, hRoom, nX, nY, 333, 1, 10, 0);
        if (hSpecial)
        {
            ptGame->dcloneSpawnState = 2;
            return hSpecial;
        }
    }
    if (ptSuperUnique->bAutoPosition)
    {
        nX = 0;
        nY = 0;
    }
    UNIT* hUnit = nullptr;
    const unsigned __int64 nTries = 5;
    for (unsigned __int64 i = 0; i < nTries && !hUnit; ++i)
        hUnit = (UNIT*)sub_0000000140CAC910(ptGame, hRoom, nullptr, nX, nY, (short)ptSuperUnique->nClassId, 0, wFlags);
    if (!hUnit)
        return nullptr;
    unsigned char* ptMods = (unsigned char*)MONSTERUNIQUE_GetUMods(hUnit);
#line 3572 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(ptMods);
    if (!ptMods)
        return hUnit;
    (&ptGame->abSuperUniques[0])[nSuperUnique >> 3] |= gdwBitMasks[nSuperUnique & 7];
    MonsterUniqueSetFlag(hUnit, 2, 1);
    MonsterSetBossHcIdx(hUnit, nSuperUnique);
    unsigned char abUsed[256];
    memset(abUsed, 0, DataTablesGetMonsterUniqueCount(ptGame->gameVersion));
    int bAura = 0;
    int nK = sub_0000000140CAB1C0(ptMods);
#line 3592 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nK < UNIQUE_MAX_MODS - 4);
    if (nK >= UNIQUE_MAX_MODS - 4)
        return hUnit;
    ptMods += nK;
    for (int i = 0; i < 3; ++i)
    {
        int nUMod = ptSuperUnique->anUMods[i];
        if (!nUMod)
            break;
        if (nUMod == 30)
            bAura = 1;
        if (nUMod != 24)
        {
            *ptMods = nUMod;
            abUsed[nUMod] = 1;
            ++ptMods;
        }
    }
#line 3626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT(nK < (UNIQUE_MAX_MODS - (4 + ptGame->bDifficultyLevel)));
    {
        D2UModWeightsStrc tWeights;
        sub_0000000140CAB6B0((D2GameStrc*)ptGame, hUnit, &tWeights);
        for (int i = 0; i < ptGame->bDifficultyLevel; ++i)
        {
            int nUMod = MONSTERUNIQUE_RollNonChampionUMod(ptGame, hUnit, abUsed, &tWeights);
            if (!nUMod)
                break;
            *ptMods = nUMod;
            abUsed[nUMod] = 1;
            ++ptMods;
        }
    }
    int nMinGroup = ptSuperUnique->nMinGroup;
    int nMaxGroup = ptSuperUnique->nMaxGroup;
    if (nMinGroup && nMaxGroup)
    {
        nMinGroup += ptGame->bDifficultyLevel;
        nMaxGroup += ptGame->bDifficultyLevel;
    }
    MONSTERUNIQUE_SpawnMinionGroup(ptGame, hRoom, nullptr, hUnit, nMinGroup, nMaxGroup, wFlags);
    sub_0000000140CAFF80(ptGame, hRoom, nullptr, hUnit);
    if (bAura)
        MONSTERUNIQUE_UMod30_AuraEnchanted(hUnit, 30, 1);
    void* ptAiControl = CMNACCESS_GetMonsterUnk30(hUnit);
    switch (sub_0000000140CBE030(ptGame->gameVersion, nSuperUnique))
    {
    case 6:
        SKILLS_GetPassiveState(hUnit, 118, 1);
        sub_0000000140D9DB50(ptGame, hUnit, 5);
        sub_0000000140CC00A0(ptGame, hUnit, ptAiControl, 13);
        break;
    case 26:
    case 27:
    case 29:
        sub_0000000140D9DB50(ptGame, hUnit, 19);
        sub_0000000140D9C140(ptGame, hUnit);
        break;
    case 36:
    case 37:
    case 38:
        sub_0000000140D9DB50(ptGame, hUnit, 23);
        break;
    case 39:
        sub_0000000140D9DB50(ptGame, hUnit, 4);
        break;
    case 10:
    {
        int nMinions = sub_0000000140491090(UNITS_GetSeed(hUnit), 5) + 2;
        while (nMinions)
        {
            sub_0000000140CA4040(ptGame, hUnit, 4, 1, 4, 64);
            --nMinions;
        }
        sub_0000000140CA4040(ptGame, hUnit, 276, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 382, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 385, 1, 4, 64);
        sub_0000000140CA4040(ptGame, hUnit, 389, 1, 4, 64);
        break;
    }
    case 42:
        sub_0000000140CA4A80(ptGame, hUnit, 453, 1, 20, 20, 0);
        sub_0000000140D9DB50(ptGame, hUnit, 31);
        sub_0000000140D9C140(ptGame, hUnit);
        SKILLS_GetPassiveState(hUnit, 118, 1);
        break;
    case 43:
    case 44:
    case 45:
        sub_0000000140D9DB50(ptGame, hUnit, 35);
        sub_0000000140D9C140(ptGame, hUnit);
        break;
    case 60:
    {
#line 3734 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
        sub_0000000140CC45A0(ptGame, hUnit, UnitGetIdEx(hUnit, __FILE__, __LINE__), 1, 1, 0);
        short nMinion = sub_0000000140ADD550(ptGame->gameVersion, UnitGetRoom(hUnit), 453);
        sub_0000000140CA4A80(ptGame, hUnit, nMinion, 1, 10, 20, 64);
        sub_0000000140D9DB50(ptGame, hUnit, 34);
        break;
    }
    case 62:
        sub_0000000140CA4A80(ptGame, hUnit, 381, 1, 20, 10, 64);
        break;
    }
    sub_0000000140CA9D20((Object_140CAB2E0*)ptGame, hUnit, 22, 1);
    return hUnit;
}
