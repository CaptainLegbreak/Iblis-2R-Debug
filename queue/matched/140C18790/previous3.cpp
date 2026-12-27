// Drops a monster's treasure: its class's own, or the quest's when the killer has not had that yet.
#include "D2Assert.h"

struct D2StatListStrc;
struct D2GameStrc;
struct Object_140C9ED20;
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
struct D2TreasureClassesStrc
{
    unsigned short awTreasure[4];           // 0x00
    char _unk0x08[0x8];
};
struct D2MonStatsTxt
{
    char _unk0x00[0xC0];
    D2TreasureClassesStrc atTreasure[3];    // 0xC0
    unsigned char nTreasureQuest;           // 0xF0
    unsigned char nTreasureQuestStep;       // 0xF1
};
struct D2ModeChangeStrc
{
    char _unk0x00[0x10];
    UNIT* hTarget;                          // 0x10
};

ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs it gives the number of the act
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
int sub_0000000140C09330(UNIT*, int);   // 0x0000000140C09330
unsigned char sub_0000000140ADC090(UNIT*);   // 0x0000000140ADC090
unsigned short MonsterGetTreasureClassIndex(D2GameStrc* ptGame, UNIT* hUnit, int nDifficulty, unsigned char bChampion);   // 0x0000000140C179E0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_00000001409D2CA0(void*);   // 0x00000001409D2CA0
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
int sub_0000000140914810(D2StatListStrc*);   // 0x0000000140914810
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140914850(D2StatListStrc*);   // 0x0000000140914850
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140BC9360(D2GameStrc*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void* sub_0000000140C0C4D0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, unsigned short wTreasure, int nArg5, int nItemLevel, int nArg7, void* pArg8, void* pArg9, int nArg10);   // 0x0000000140C0C4D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C18790
void* MONSTERMODE_DropTreasure(D2GameStrc* ptGame, UNIT* hUnit, int nArg3, D2ModeChangeStrc* ptModeChange)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hUnit);
    ROOM* hRoom = UnitGetRoom(hUnit);
#line 470 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(hRoom);
    int nLevelId = RoomGetLevelID(hRoom);
    unsigned char nAct = DrlgGetActNum(ptGame->gameVersion, nLevelId);
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptGame->gameVersion, (short)UnitGetClassEx(hUnit, __FILE__, __LINE__));
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp"
    D2_ASSERT(ptMonsterStats);
    int nDifficulty = sub_0000000140C99B60(ptGame, hUnit).bDifficultyLevel;
    int nItemLevel = sub_0000000140C09330(hUnit, nLevelId);
    unsigned char bChampion = sub_0000000140ADC090(hUnit);
    unsigned short wTreasure = MonsterGetTreasureClassIndex(ptGame, hUnit, nDifficulty, bChampion);
    if (ptMonsterStats->nTreasureQuest > 0 && ptMonsterStats->atTreasure[nDifficulty].awTreasure[3] > 0)
    {
        UNIT* hKiller = nullptr;
        if (ptModeChange)
            hKiller = ptModeChange->hTarget;
        if (hKiller && UnitGetType(hKiller) != 0)
        {
            UNIT* hOwner = (UNIT*)AIGENERAL_GetMinionOwner(hKiller);
            void* hStatList = nullptr;
            if (sub_00000001409D2CA0(hKiller))
                hStatList = sub_0000000140912C50(hKiller, 0x800);
            if (hStatList)
            {
                int nOwnerType = sub_0000000140914810((D2StatListStrc*)hStatList);
                int nOwnerId = sub_0000000140914850((D2StatListStrc*)hStatList);
                hOwner = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)ptGame, nOwnerType, nOwnerId);
            }
            if (hOwner)
                hKiller = hOwner;
        }
        void* ptQuests = nullptr;
        if (hKiller && UnitGetType(hKiller) == 0)
            ptQuests = sub_0000000140BC9360((D2GameStrc*)ptGame, hKiller);
        if (ptQuests && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 15) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 1) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, 0) != 1 && sub_00000001409A5180((void**)ptQuests, ptMonsterStats->nTreasureQuest, ptMonsterStats->nTreasureQuestStep) != 1)
            wTreasure = ptMonsterStats->atTreasure[nDifficulty].awTreasure[3];
    }
    return sub_0000000140C0C4D0(ptGame, hUnit, ptModeChange->hTarget, wTreasure, 0, nItemLevel, nArg3, nullptr, nullptr, 0);
}
