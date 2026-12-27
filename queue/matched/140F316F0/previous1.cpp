#include "D2Assert.h"

struct UNIT;
enum { OBJECT_MODE_NEUTRAL = 0 };
struct A3Q2Data
{
    bool bSewerStairsInitialized;       // 0x00
    char unk0x01[0x3];
    unsigned int nSewerStairsObjectGUID;   // 0x04
    int nSewerStairsObjectMode;         // 0x08
};
struct D2QuestDataStrc
{
    char unk0x00[0x20];
    A3Q2Data tQuestDataEx;              // 0x020
};
struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nDataSet;     // 0x106
    char unk0x107[0x69];
    int dwGameFrame;                          // 0x170
};
struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                  // 0x00
    UNIT* hObject;                      // 0x08
    UNIT* hPlayer;                      // 0x10
    void* pSeed;                        // 0x18
    int nObjectIdx;                     // 0x20
};
struct Record_140A82780
{
    char unk0x00[0x98];
    int dwFrameCnt[8];                  // 0x98
};

unsigned int UnitGetMode(const UNIT* hUnit);   // 0x00000001409F3EF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nQuest);   // 0x0000000140D9F660
void* SUNIT_GetServerUnit(D2GameStrc* pGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
// iblis: differs written as the class that the calls show
void UNITS_ChangeAnimMode(UNIT* pUnit, int nMode);   // 0x00000001409F82D0
// iblis: differs written as the class that the calls show
Record_140A82780* sub_0000000140A82780(unsigned char nVersion, unsigned int nClassId);   // 0x0000000140A82780
// iblis: differs written as the class that the calls show
void EVENT_SetEvent(D2GameStrc* pGame, UNIT* pUnit, int nType, unsigned int nFrame, int nArg5, int nArg6, int nArg7);   // 0x0000000140C945D0
// iblis: differs written as the class that the calls show
void* QUESTS_TriggerFX(D2GameStrc* pGame, unsigned char nFX);   // 0x0000000140DA1180
// iblis: differs written as the class that the calls show

// The lever in the sewers: once the stairs are there, it opens them.
// 0x0000000140F316F0
int OBJECTS_OperateFunction45_SewerLever(D2ObjOperateFnStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL)
    {
        return 0;
    }
    A3Q2Data* pQuestData = &QUESTS_GetQuestData(pObjectParam->pGame, 16)->tQuestDataEx;
    if (!pQuestData->bSewerStairsInitialized)
    {
        return 0;
    }
    void* pStairs = SUNIT_GetServerUnit(pObjectParam->pGame, 2, pQuestData->nSewerStairsObjectGUID);
    if (!pStairs)
    {
        return 0;
    }
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    Record_140A82780* pObjectsTxtRecord = sub_0000000140A82780(pObjectParam->pGame->nDataSet, pObjectParam->nObjectIdx);
    EVENT_SetEvent(pObjectParam->pGame, pObjectParam->hObject, 1, pObjectParam->pGame->dwGameFrame + ((unsigned int)pObjectsTxtRecord->dwFrameCnt[1] >> 8), 0, 0, 0);
    pQuestData->nSewerStairsObjectMode = 2;
    EVENT_SetEvent(pObjectParam->pGame, pObjectParam->hObject, 7, pObjectParam->pGame->dwGameFrame + 30, 0, 0, 0);
    QUESTS_TriggerFX(pObjectParam->pGame, 9);
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
