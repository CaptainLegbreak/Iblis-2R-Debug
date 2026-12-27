// A monster's treasure class: by its difficulty, whether it is a champion, a unique or a super unique, and whether its better one is asked for.
#include "D2Assert.h"

struct D2AssertSite;
struct D2SuperUniquesTxt;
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
};
bool sub_0000000140A111A0(D2AssertSite* pSite, const char* szFormat);   // 0x0000000140A111A0
// iblis: differs the records it takes are written out in this unit

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140A111A0(&site, message); }() && (__debugbreak(), 0))))
struct D2TreasureClassesStrc
{
    unsigned short awTreasure[8];           // 0x00
};
struct D2MonStatsTxt
{
    char _unk0x00[0xC0];
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
};
struct D2SuperUniqueTreasureStrc
{
    unsigned short awTreasure[2];           // 0x00
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x2E];
    D2SuperUniqueTreasureStrc atTreasure[3];   // 0x2E
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
int sub_0000000140CA9F40(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140CA9F40
// iblis: differs the records it takes are written out in this unit
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620

// 0x0000000140C179E0
unsigned short MonsterGetTreasureClassIndex(D2GameStrc* ptGame, UNIT* hUnit, int nDifficulty, unsigned char bChampion)
{
#line 383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__));
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptMonsterStats);
    int nSuperUnique = sub_0000000140CA9F40(ptGame, hUnit);
    if (nSuperUnique != -1)
    {
        D2SuperUniquesTxt* ptSuperUnique = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(ptGame->gameVersion, nSuperUnique);
        if (!ptSuperUnique)
        {
            if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[6] > 0)
                return ptMonsterStats->atTreasure[nDifficulty].awTreasure[6];
            else
                return ptMonsterStats->atTreasure[nDifficulty].awTreasure[2];
        }
        else
        {
            if (bChampion && ptSuperUnique->atTreasure[nDifficulty].awTreasure[1] > 0)
                return ptSuperUnique->atTreasure[nDifficulty].awTreasure[1];
            else
                return ptSuperUnique->atTreasure[nDifficulty].awTreasure[0];
        }
    }
    else if (MonsterUniqueTestFlag(hUnit, 0x200))
    {
        return ptMonsterStats->atTreasure[nDifficulty].awTreasure[7];
    }
    else if (MonsterUniqueTestFlag(hUnit, 4))
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[5] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[5];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[1];
    }
    else if (MonsterUniqueTestFlag(hUnit, 8))
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[6] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[6];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[2];
    }
    else
    {
        if (bChampion && ptMonsterStats->atTreasure[nDifficulty].awTreasure[4] > 0)
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[4];
        else
            return ptMonsterStats->atTreasure[nDifficulty].awTreasure[0];
    }
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT_MESSAGE(false, "MonsterGetTreasureClassIndex: This should be unreachable!");
    return 0;
}
