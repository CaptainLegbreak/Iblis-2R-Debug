// Opens one of the five seals of the Chaos Sanctuary; the last one brings Diablo.
#include "D2Assert.h"

struct Quest;
struct UNIT;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2QuestStateStrc
{
    char _unk0x000[0x1];
    unsigned char bDiabloTimer;             // 0x001
    unsigned char b02;                      // 0x002
    unsigned char b03;                      // 0x003
    char _unk0x004[0x8];
    bool abSeals[5];                        // 0x00C
    char _unk0x011[0x7];
    void* p18;                              // 0x018
    char _unk0x020[0x38];
    int nBosses;                            // 0x058
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
extern void* const g_0000000145D7EF80;   // 0x0000000145D7EF80
struct D2SealClosedStrc
{
};
bool* sub_0000000140F2F050(bool (&abSeals)[5]);   // 0x0000000140F2F050
bool* sub_0000000140F2F130(bool (&abSeals)[5]);   // 0x0000000140F2F130
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140F2EF20(bool* pFirst, bool* pLast, D2SealClosedStrc tClosed);   // 0x0000000140F2EF20
// iblis: differs the records it takes are written out in this unit
bool ACT4Q2_SpawnDiablo(void*, void*);   // 0x0000000140F2A310
// iblis: differs the records it takes are written out in this unit

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void sub_0000000140F2AF50(void*, void*);   // 0x0000000140F2AF50
// iblis: differs the records it takes are written out in this unit
void QUESTS_CreateTimer(Quest*, void*, int);   // 0x0000000140D9F7B0

// 0x0000000140F25DD0
int ACT4Q2_OperateSeal(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 7), 0, 0, 0);
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 23);
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
#line 1100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    unsigned int nObjectId = UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__);
    if (nObjectId < 392 || nObjectId >= 392 + sizeof(pState->abSeals) / sizeof(pState->abSeals[0]))
        return 1;
    pState->abSeals[nObjectId - 392] = true;
    D2SealClosedStrc tClosed = D2SealClosedStrc{};
    if (sub_0000000140F2EF20(sub_0000000140F2F050(pState->abSeals), sub_0000000140F2F130(pState->abSeals), tClosed))
        return 1;
    if (pState->nBosses != 3)
        return 1;
    sub_0000000140F2AF50(pObjectParam->ptGame, pState);
    if (!pState->bDiabloTimer)
    {
        pState->p18 = g_0000000145D7EF80;
        pState->b02 = 1;
        pState->b03 = 0;
        pState->bDiabloTimer = 1;
        QUESTS_CreateTimer((Quest*)pQuest, (void*)ACT4Q2_SpawnDiablo, 1);
    }
#line 1118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}
