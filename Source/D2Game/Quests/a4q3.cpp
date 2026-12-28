// Source/D2Game/Quests/a4q3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act4Quest3StateStrc;
struct D2EventClockStrc;
struct D2EventQueueStrc;
struct D2EventTimeStrc;
struct D2ForgeReadyGuardStrc;
struct D2ForgeReadyStrc;
struct D2ForgeRewardCallStrc;
struct D2ForgeRewardStrc;
struct D2ForgeSoundGuardStrc;
struct D2ForgeSoundStrc;
struct D2ItemMatchStrc;
struct D2ItemsTxt;
struct D2NoValueStrc;
struct D2ObjectsTxt;
struct D2QuestDataStrc_in2BAE0;
struct D2QuestObjectArgStrc;
struct OBJECT_MODE_NEUTRAL;
struct Object_1409F3E10;
struct Object_140DA07C0;
struct Object_140DA0860;
struct Object_140DA52F0;
struct Object_140F2B690;
struct Object_140F2B760_2;
struct Object_140F2B990;
struct Object_140F2BBE0;
struct Object_140F2BBE0_1;
struct Object_140F2BD30;
struct Object_140F2BD30_2;
struct Object_140F2C100;
struct Object_140F2C100_1;
struct Object_140F2C380;
struct Object_140F2C380_1;
struct Object_140F2F7D0;
struct Object_140F2F7D0_1;
struct Object_140F2F7D0_2;
struct Object_140F2F7D0_4;
struct Value_140F2B760;
struct Value_140F2BD30;

enum class D2Difficulty : unsigned char
{
    Normal,
    Nightmare,
    Hell
};

typedef bool (*Fn_140F2BA20)(void*);
struct D2Act4Quest3StateStrc
{
    short nForgeMode;                       // 0x000
    char _unk0x002[0xA];
    int nHits;                              // 0x00C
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
struct D2EventQueueStrc
{
    char n00;                               // 0x00

    void Post(const char* szName, const D2EventTimeStrc& tTime, const D2ForgeRewardCallStrc& tCall);   // 0x0000000140F2F060
};
struct D2EventTimeStrc
{
    const void* pTime;                      // 0x00

    D2EventTimeStrc(const D2EventTimeStrc& tOther);
};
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
struct D2ForgeRewardCallStrc
{
    void* pCall;                            // 0x00

    D2ForgeRewardCallStrc(const D2ForgeRewardCallStrc& tOther);
};
struct D2ForgeRewardStrc
{
    void* ap00[0x8 / 8];

    D2ForgeRewardStrc(D2GameStrc* ptGame);   // 0x0000000140F2F2C0
};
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
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x60];
    int nE4;                                // 0xE4
    char _unk0xE8[0x4C];
    short n134;                             // 0x134
    char _unk0x136[0x4];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
struct D2QuestDataStrc_in2BAE0
{
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                      // 0x3C
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    void* p18;                              // 0x18
    int nObjectId;                          // 0x20
    int _unk0x24;
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F2B690
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140F2B760_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140F2B990
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                  // 0x3C
};
struct Object_140F2BBE0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140F2BBE0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F2BD30
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    unsigned short n28;                 // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                 // 0x30
};
struct Object_140F2BD30_2
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x19];
    unsigned char n1C;                  // 0x1C
};
struct Object_140F2C100
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x27];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x2B3];
    int n2F0;                               // 0x2F0
};
struct Object_140F2C100_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F2C380
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F2C380_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x19];
    unsigned char n1C;                      // 0x1C
};
struct Object_140F2F7D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140F2F7D0_1
{
    Object_140F2F7D0* p00;              // 0x00
};
struct Object_140F2F7D0_2
{
    Object_140F2F7D0_1* p00;            // 0x00
    Object_140F2F7D0_4* p08;            // 0x08
};
struct Object_140F2F7D0_4
{
    D2QuestDataStrc* p00;               // 0x00
};
struct Value_140F2B760
{
    Value_140F2B760(const Value_140F2B760&);
    unsigned short n00;                            // 0x00
};
struct Value_140F2BD30
{
    Value_140F2BD30(const Value_140F2BD30&);
    unsigned short n00;                            // 0x00
};

extern const char g_0000000145BDCC78[];   // 0x0000000145BDCC78
extern unsigned char g_0000000145D7EF8B;   // 0x0000000145D7EF8B
// iblis: differs this file reads it as another type


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT4Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F2B690* pArg2);
static int ACT4Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
bool sub_0000000140F2BA20(D2QuestDataStrc* pArg1);
static int ACT4Q3_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
int sub_0000000140F2BBE0(void* pArg1, Object_140F2BBE0_1* pArg2);
void ACT4Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT4Q3_Callback11_ScrollMessage(void* pArg1, Object_140F2BD30* pArg2);
void ACT4Q3_Callback00_NpcActivate(Object_140F2C100* pArg1, Object_140F2C100_1* pArg2);
void* ACT4Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F2C380* pArg2);
void sub_0000000140F2F7D0(Object_140F2F7D0_2* pArg1);


// 0x0000000140F262D0
int ACT4Q3_OperateHellforge(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    D2ForgeSoundGuardStrc tGuard = D2ForgeSoundStrc(pObjectParam);
    void* hQuestRecord = ((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 27, 0) || sub_00000001409A5180(hQuestRecord, 27, 1))
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 24);
    if (!pQuest->bNotIntro)
        return 0;
    D2Act4Quest3StateStrc* pState = (D2Act4Quest3StateStrc*)(char*)&pQuest->tState;
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    D2ForgeReadyGuardStrc tReady = D2ForgeReadyStrc(pObjectParam, pQuest);
    UNIT* hItem = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pObjectParam->ptGame, pObjectParam->hPlayer, UnitGetMode(pObjectParam->hObject) == 0 ? ' ssm' : ' hfh');
    if (!hItem)
        return 0;
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pObjectParam->ptGame->gameVersion, UnitGetClassEx(hItem, __FILE__, __LINE__));
    if (ptItemsTxt->n13A && ptItemsTxt->bQuestDifficulty && StatsGetCurrentStat(hItem, 356, 0) != pObjectParam->ptGame->bDifficultyLevel)
        return 0;
    tReady.Dismiss();
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        tGuard.Dismiss();
        ((int(*)(void*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 1);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        pState->nForgeMode = 2;
        pQuest->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuest, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
        ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' ssm', (*(const D2NoValueStrc*)&g_0000000145D7EF8B));
        return 1;
    }
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    if (INVENTORY_GetLeftHandWeapon(UNITS_GetInventory((UNIT*)pObjectParam->hPlayer, __FILE__, __LINE__)) != hItem)
        return 0;
    tGuard.Dismiss();
    if (++pState->nHits <= 2)
        return 1;
    ((int(*)(void*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 3);
    pState->nForgeMode = 3;
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' ssm', (*(const D2NoValueStrc*)&g_0000000145D7EF8B));
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' hfh', (*(const D2NoValueStrc*)&g_0000000145D7EF8B));
    sub_00000001409A5220(hQuestRecord, 27, 13);
    sub_00000001409A5220(hQuestRecord, 27, 1);
    sub_00000001409A5340(hQuestRecord, pQuest->nQuestFlag);
    D2EventClockStrc* pClock = sub_0000000140BA3EF0((char*)&pObjectParam->ptGame->eventTable);
    long long nTime = pClock->GetTime();
    sub_0000000140B99950(pObjectParam->ptGame);
    (*(D2EventQueueStrc*)&pObjectParam->ptGame->tEvents).Post(g_0000000145BDCC78, EVENTS_MakeTime(nTime), sub_0000000140F2F180(D2ForgeRewardStrc(pObjectParam->ptGame)));
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 4, __FILE__, __LINE__);
    pQuest->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuest, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 7, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[3] >> 8), 0, 0, 0);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pObjectParam->ptGame, 0, pObjectParam->hPlayer, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_SetCompletionFlag);
    ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)(pObjectParam->ptGame, 14);
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL && UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_OPENED);
    return 1;
}

// 0x0000000140F2B690
void ACT4Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F2B690* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pLocal1->pGame), pArg2->p18);
    if (!sub_00000001409A5180(pLocal2, 27, 0) && !sub_00000001409A5180(pLocal2, 27, 13) && !sub_00000001409A5180(pLocal2, 27, 1) && pLocal1->bNotIntro && pLocal1->fLastState != 13 && !pLocal1->fState)
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 104);
}

// 0x0000000140F2B760
void ACT4Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 27, 0) == 1 || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 27, 1) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = ((int(*)(void*))RoomGetLevelID)(pLocal2);
    if (!nLocal3 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != 3)
    {
        return;
    }
    ((void(*)(void*, void*, int, Value_140F2B760))QUESTS_DeleteItem)(pArg1, pArg2, 0x20686668, ((Value_140F2B760(*)(unsigned char))sub_0000000140DA52F0)(g_0000000145D7EF8B));
    ((void(*)(void*, void*, int, Value_140F2B760))QUESTS_DeleteItem)(pArg1, pArg2, 0x2073736D, ((Value_140F2B760(*)(unsigned char))sub_0000000140DA52F0)(g_0000000145D7EF8B));
    ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 27, 13);
    ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 27, 1);
    sub_00000001409A5340(pLocal1, 27);
    D2QuestDataStrc* pLocal8 = (D2QuestDataStrc*)QUESTS_GetQuestData(pArg1, 24);
    if (!pLocal8)
    {
        return;
    }
    Object_140F2B760_2* pLocal9 = (Object_140F2B760_2*)(&pLocal8->tState);
    ++pLocal9->n14;
}

// 0x0000000140F2B900
static int ACT4Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 27, 0) == 1 || sub_00000001409A5180(pLocal1, 27, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 27, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 24, 0);
    return 0;
}

// 0x0000000140F2B990
bool ACT4Q3_ActiveFilterCallback(Object_140F2B990* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 246 && !sub_00000001409A5180(pArg4, 27, 0) && !sub_00000001409A5180(pArg4, 27, 1) && pArg1->n11 && pArg1->n14 == 1 && !pArg1->n3C)
    {
        return true;
    }
    return false;
}

// 0x0000000140F2BA20
bool sub_0000000140F2BA20(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 275);
        return true;
    }
    if (pArg1->fState == 5 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->pGame, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140F2BA20*)&pLocal1->pfnStatus)(pLocal1);
        return false;
    }
    else
        return true;
}

// 0x0000000140F2BAE0
static int ACT4Q3_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 27, 0) == 1 || sub_00000001409A5180(pLocal1, 27, 1) == 1)
        return 0;
    D2QuestDataStrc_in2BAE0* pLocal2 = ((D2QuestDataStrc_in2BAE0*)QUESTS_GetQuestData(pArg1, 24));
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
        {
            if (pLocal2->n3C == 1)
                sub_00000001409A5220(pLocal1, 27, 5);
            else
                sub_00000001409A5220(pLocal1, 27, 2);
        }
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 27, 3);
    }
    return 0;
}

// 0x0000000140F2BBE0
int sub_0000000140F2BBE0(void* pArg1, Object_140F2BBE0_1* pArg2)
{
    Object_140F2BBE0* pLocal1 = (Object_140F2BBE0*)pArg1;
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 333));
}

// 0x0000000140F2BC40
void ACT4Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    if (nLocal2 == 103)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 355);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F2BD30
void ACT4Q3_Callback11_ScrollMessage(void* pArg1, Object_140F2BD30* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    short nLocal2 = (short)pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 246)
    {
        Object_140F2BD30_2* pLocal5 = (Object_140F2BD30_2*)(&pLocal1->tState);
        if (nLocal3 == 678)
        {
            pLocal5->n02 = 1;
            QUESTS_StateDebug(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 380);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 679)
        {
            void* pLocal6 = ((void*(*)(void*, void*, int, int, int, int))QUESTS_CreateItem)(pArg2->p00, pArg2->p18, 0x2073736D, 0, 2, 0);
            if (pLocal6)
            {
                pLocal5->n02 = 1;
                if (pLocal1->fState < 2)
                {
                    QUESTS_StateDebug(pLocal1, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 392);
                }
                pLocal5->n1C = 1;
                QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            }
            return;
        }
        if (nLocal3 == 680 && ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal4, pLocal1->nQuestFlag, 1))
        {
            if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal4, pLocal1->nQuestFlag, 13) && pLocal1->fState != 5)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, 0);
                QUESTS_StateDebug(pLocal1, 5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 408);
                ((void (*)(void*))(*(void**)&pLocal1->pfnStatus))(pLocal1);
            }
            ((void(*)(void*, void*, int, Value_140F2BD30))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20686668, ((Value_140F2BD30(*)(unsigned char))sub_0000000140DA52F0)(g_0000000145D7EF8B));
            ((void(*)(void*, void*, int, Value_140F2BD30))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x2073736D, ((Value_140F2BD30(*)(unsigned char))sub_0000000140DA52F0)(g_0000000145D7EF8B));
            ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal4, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal4, pLocal1->nQuestFlag, 1);
            QUESTS_AddPlayerGUID((Object_140DA07C0*)(&pLocal1->tPlayerGUIDs), ((int(*)(UNIT*, const char*, int))UnitGetIdEx)((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 416));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140F2C100
void ACT4Q3_Callback00_NpcActivate(Object_140F2C100* pArg1, Object_140F2C100_1* pArg2)
{
    Object_140F2C100* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 446);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal5 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 456)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (!pLocal1->n14)
        return;
    if (nLocal4 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal5 == 0)
        return;
    if (!sub_00000001409A5180(pLocal2, 27, 1) && pLocal1->n11)
    {
        if (pLocal1->n14 == 1)
        {
            if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x2073736D))
            {
                ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 0);
                return;
            }
            else
            {
                if (!pLocal1->n3C && pLocal1->n13 < 3)
                    ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 1);
                return;
            }
        }
        if (!((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x2073736D) && pLocal1->n13 < 3 && !pLocal1->n3C)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 1);
    }
}

// 0x0000000140F2C380
void* ACT4Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F2C380* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"), 527);
    if (nLocal2 == 246)
    {
        Object_140F2C380_1* pLocal3 = (Object_140F2C380_1*)(&pLocal1->tState);
        if (pLocal3->n02 == 1)
        {
            if (pLocal3->n1C)
                QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
            else
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_StatusCyclerEx, true);
            pLocal1->nStatusFlags = 0;
            pLocal3->n02 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q3_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F2F7D0
void sub_0000000140F2F7D0(Object_140F2F7D0_2* pArg1)
{
    if (!UnitGetMode((UNIT const*)pArg1->p00->p00->p08) && !pArg1->p08->p00->fState)
    {
        QUESTS_StateDebug((D2QuestDataStrc*)pArg1->p08->p00, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp", 179);
    }
}

