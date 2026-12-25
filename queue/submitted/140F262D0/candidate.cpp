// Lays Mephisto's soulstone on the hellforge, and breaks it with the hammer.
#include "D2Assert.h"

struct OBJECT_MODE_NEUTRAL;
struct Object_1409F4B40;
struct UNIT;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc;
enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};
extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
struct D2ForgeRewardStrc
{
    void* ap00[0x8 / 8];

    D2ForgeRewardStrc(D2GameStrc* ptGame);   // 0x0000000140F2F2C0
};
struct D2ForgeRewardCallStrc
{
    void* pCall;                            // 0x00

    D2ForgeRewardCallStrc(const D2ForgeRewardCallStrc& tOther);
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
D2ForgeRewardCallStrc EVENTS_MakeCall(D2ForgeRewardStrc&& tCall);   // 0x0000000140F2F180
D2EventTimeStrc EVENTS_MakeTime(const long long& nTime);   // 0x0000000140CFDD50
// iblis: differs the records it takes are written out in this unit
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2ForgeRewardCallStrc& tCall);   // 0x0000000140F2F060
};
struct D2EventClockStrc
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual long long GetTime();
};
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;              // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x56A4];
    D2EventQueueStrc tEvents;               // 0x5818
    char _unk0x5819[0x15297];
    char tClock[1];                         // 0x1AAB0
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2ItemsTxt
{
    char _unk0x000[0x13A];
    unsigned char n13A;                   // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct D2QuestStateStrc
{
    short nForgeMode;                       // 0x000
    char _unk0x002[0xA];
    int nHits;                              // 0x00C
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
    char _unk0x021[0x2CF];
    int nQuestFlag;                         // 0x2F0
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
extern const D2NoValueStrc g_0000000145D7EF8B;   // 0x0000000145D7EF8B
// iblis: differs the records it takes are written out in this unit
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2QuestObjectArgStrc;
struct D2ForgeSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2ForgeSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140F2F290
};
struct D2ForgeSoundGuardStrc
{
    D2ForgeSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2ForgeSoundGuardStrc(D2ForgeSoundStrc&& tCallback);   // 0x0000000140F2F3E0
    ~D2ForgeSoundGuardStrc();   // 0x0000000140F2F510
    void Dismiss();   // 0x0000000140F2FB20
};
struct D2QuestDataStrc;
struct D2ForgeReadyStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00
    D2QuestDataStrc*& pQuest;               // 0x08

    D2ForgeReadyStrc(D2QuestObjectArgStrc*& pParam, D2QuestDataStrc*& pQuestData);   // 0x0000000140F2F250
};
struct D2ForgeReadyGuardStrc
{
    D2ForgeReadyStrc tCall;                 // 0x00
    bool bActive;                           // 0x10

    D2ForgeReadyGuardStrc(D2ForgeReadyStrc&& tCallback);   // 0x0000000140F2F390
    ~D2ForgeReadyGuardStrc();   // 0x0000000140F2F4D0
    void Dismiss();   // 0x0000000140F2FB00
};
int ACT4Q3_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F2B5E0
// iblis: differs the records it takes are written out in this unit
int ACT4Q3_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140F2B900

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
UNIT* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
UNIT* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs the records it takes are written out in this unit
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5340(void*, int);   // 0x00000001409A5340
D2EventClockStrc* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B99950(void*);   // 0x0000000140B99950
// iblis: differs the records it takes are written out in this unit
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
void* QUESTS_TriggerFX(void*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the records it takes are written out in this unit

// 0x0000000140F262D0
int ACT4Q3_OperateHellforge(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    D2ForgeSoundGuardStrc tGuard = D2ForgeSoundStrc(pObjectParam);
    void* hQuestRecord = sub_0000000140BC9360(pObjectParam->ptGame, pObjectParam->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 27, 0) || sub_00000001409A5180(hQuestRecord, 27, 1))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 24);
    if (!pQuest->bNotIntro)
        return 0;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    D2ForgeReadyGuardStrc tReady = D2ForgeReadyStrc(pObjectParam, pQuest);
    UNIT* hItem = sub_0000000140C08760(pObjectParam->ptGame, pObjectParam->hPlayer, UnitGetMode(pObjectParam->hObject) == 0 ? ' ssm' : ' hfh');
    if (!hItem)
        return 0;
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pObjectParam->ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt->n13A && ptItemsTxt->bQuestDifficulty && StatsGetCurrentStat(hItem, 356, 0) != pObjectParam->ptGame->nDifficulty)
        return 0;
    tReady.Dismiss();
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        tGuard.Dismiss();
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        pState->nForgeMode = 2;
        pQuest->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuest, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
        sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' ssm', g_0000000145D7EF8B);
        return 1;
    }
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    if (sub_0000000140A6CA10(UNITS_GetInventory((Object_1409F4B40 *)pObjectParam->hPlayer, __FILE__, __LINE__)) != hItem)
        return 0;
    tGuard.Dismiss();
    if (++pState->nHits <= 2)
        return 1;
    UNITS_ChangeAnimMode(pObjectParam->hObject, 3);
    pState->nForgeMode = 3;
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' ssm', g_0000000145D7EF8B);
    sub_0000000140D9FA30(pObjectParam->ptGame, pObjectParam->hPlayer, ' hfh', g_0000000145D7EF8B);
    sub_00000001409A5220(hQuestRecord, 27, 13);
    sub_00000001409A5220(hQuestRecord, 27, 1);
    sub_00000001409A5340(hQuestRecord, pQuest->nQuestFlag);
    D2EventClockStrc* pClock = sub_0000000140BA3EF0(&pObjectParam->ptGame->tClock);
    long long nTime = pClock->GetTime();
    sub_0000000140B99950(pObjectParam->ptGame);
    pObjectParam->ptGame->tEvents.Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), EVENTS_MakeCall(D2ForgeRewardStrc(pObjectParam->ptGame)));
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
    pQuest->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuest, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 7, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[3] >> 8), 0, 0, 0);
    SUNIT_IterateUnitsOfType(pObjectParam->ptGame, 0, pObjectParam->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_SetCompletionFlag);
    QUESTS_TriggerFX(pObjectParam->ptGame, 14);
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL && UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_OPENED);
    return 1;
}
