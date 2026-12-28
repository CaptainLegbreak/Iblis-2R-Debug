// Source/D2Game/Quests/a4q2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 27 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Act4Quest2StateStrc;
struct D2CoordStrc;
struct D2ObjectsTxt;
struct D2QuestObjectArgStrc;
struct D2SealClosedStrc;
struct D2UnitStrc;
struct Object_140C833A0;
struct Object_140C9ED20;
struct Object_140F26F30;
struct Object_140F26F30_1;
struct Object_140F29A10;
struct Object_140F29C00;
struct Object_140F29C00_1;
struct Object_140F29C00_2;
struct Object_140F29FD0;
struct Object_140F2A070;
struct Object_140F2A0F0;
struct Object_140F2A0F0_1;
struct Object_140F2A1E0_1;
struct Object_140F2A1E0_1_in2A310;
struct Object_140F2A310;
struct Object_140F2A5E0;
struct Object_140F2A8D0;
struct Object_140F2AA70_1;
struct Object_140F2ABC0_1;
struct Object_140F2AC50;
struct Object_140F2AC50_1;
struct Object_140F2ADB0;
struct Object_140F2AF50;
struct Object_140F2B0B0;
struct Object_140F2F8A0;
struct Quest;

enum class Byte : unsigned char {};

struct D2Act4Quest2StateStrc
{
    char _unk0x00[0x1];
    unsigned char bDiabloTimer;             // 0x01
    unsigned char b02;                      // 0x02
    unsigned char b03;                      // 0x03
    char _unk0x04[0x8];
    bool abSeals[5];                        // 0x0C
    void* p18;                              // 0x18
    char _unk0x20[0x30];
    int nPortal;                            // 0x50
    unsigned char bPortalPending;           // 0x54
    unsigned char bPortalOpen;              // 0x55
    int nBosses;                            // 0x58
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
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
struct D2SealClosedStrc
{
};
struct D2UnitStrc
{
    char _unk0x00[0x64];
    int nFrameCount;                        // 0x64
    char _unk0x68[0xBC];
    unsigned int dwFlags;                   // 0x124
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140F26F30
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140F26F30_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x2];
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x4];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    char _unk0x20[0x38];
    int n58;                                // 0x58
};
struct Object_140F29A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x54];
    unsigned char n55;                      // 0x55
};
struct Object_140F29C00
{
    char _unk0x00[0x8];
    Object_140F29C00_2* p08;                // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140F29C00_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F29C00_2
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140F29FD0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140F2A070
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140F2A0F0
{
    char _unk0x00[0x28];
    UNIT* p28;                              // 0x28
};
#pragma pack(push, 1)
struct Object_140F2A0F0_1
{
    unsigned char n00;                      // 0x00
    short n01;                              // 0x01
    char _unk0x03[0xD];
};
#pragma pack(pop)
struct Object_140F2A1E0_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct Object_140F2A1E0_1_in2A310
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    char _unk0x07[0x1];
    int n08;                                // 0x08
    char _unk0x0C[0x9];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x2];
    long long n18;                          // 0x18
};
struct Object_140F2A310
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140F2A5E0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140F2A8D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};
struct Object_140F2AA70_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53];
    unsigned char n54;                      // 0x54
    unsigned char n55;                      // 0x55
};
struct Object_140F2ABC0_1
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F2AC50
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140F2AC50_1
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F2ADB0
{
    char _unk0x00[0x48];
    ROOM* p48;                              // 0x48
};
struct Object_140F2AF50
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_140F2B0B0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x8];
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x7];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x24];
    ROOM* p48;                              // 0x48
    char _unk0x50[0x8];
    int n58;                                // 0x58
};
struct Object_140F2F8A0
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    int _unk0x14;
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0xF];
    unsigned char n35;                      // 0x35
    void* p38;                              // 0x38
    char _unk0x40[0x230];
    void* ap270[1];                         // 0x270
};

extern void* const g_0000000145D7EF80;   // 0x0000000145D7EF80
extern int g_00000001499EC678[];   // 0x00000001499EC678
extern long long g_0000000145D7EFD8;   // 0x0000000145D7EFD8
extern void* g_0000000145D7F028;   // 0x0000000145D7F028
extern void* g_0000000145D7F078;   // 0x0000000145D7F078
extern void* g_0000000145D7F0C8;   // 0x0000000145D7F0C8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340
bool* sub_0000000140F2F050(bool (&)[5]);   // 0x0000000140F2F050
// iblis: differs the caller's types
bool* sub_0000000140F2F130(bool (&)[5]);   // 0x0000000140F2F130
// iblis: differs the caller's types

bool ACT4Q2_SeqCallback(D2QuestDataStrc* pQuestData);
static int ACT4Q2_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static void ACT4Q2_SpawnPortalToHarrogath(D2QuestDataStrc* pQuest, D2Act4Quest2StateStrc* pState, D2QuestObjectArgStrc* pArgs);
void ACT4Q2_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, D2QuestObjectArgStrc* pArg2);
void ACT4Q2_Callback00_NpcActivate(Object_140F29C00* pArg1, Object_140F29C00_1* pArg2);
static int ACT4Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT4Q2_UnitIterate_AttachCompletionSound(void* pArg1, UNIT* pArg2, void* pArg3);
static void ACT4Q2_WarpPlayerToFortress(void* pArg1, void* pArg2);
static int ACT4Q2_UnitIterate_WarpToTownEndGame(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static bool ACT4Q2_SpawnDiablo(D2GameStrc* pArg1, Object_140F2A310* pArg2);
static void ACT4Q2_SetQuestCompleted(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT4Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT4Q2_UnitIterate_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT4Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F2A8D0* pArg2);
void ACT4Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, D2QuestObjectArgStrc* pArg2);
void ACT4Q2_ActivateHarrogathWaypoint(D2GameStrc* pArg1, void* pArg2);
void ACT4Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140F2ABC0_1* pArg2);
void ACT4Q2_Callback13_PlayerStartedGame(Object_140F2AC50* pArg1, Object_140F2AC50_1* pArg2);
static int ACT4Q2_UnitIterate_UpdatePlayerState(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static void ACT4Q2_KillAllMonstersInCS(D2GameStrc* pArg1, Object_140F2AF50* pArg2);
void ACT4Q2_Callback08_MonsterKilled(Quest* pArg1, D2QuestArgStrc* pArg2);
void sub_0000000140F2F8A0(D2GameStrc** pArg1, unsigned char nArg2);


// 0x0000000140F25DD0
int ACT4Q2_OperateSeal(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 7), 0, 0, 0);
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 23);
    D2Act4Quest2StateStrc* pState = (D2Act4Quest2StateStrc*)(char*)&pQuest->tState;
#line 1100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    unsigned int nObjectId = UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__);
    if (nObjectId < 392 || nObjectId >= 392 + sizeof(pState->abSeals) / sizeof(pState->abSeals[0]))
        return 1;
    pState->abSeals[nObjectId - 392] = true;
    D2SealClosedStrc tClosed = D2SealClosedStrc{};
    if (((bool(*)(bool*, bool*, D2SealClosedStrc))sub_0000000140F2EF20)(sub_0000000140F2F050(pState->abSeals), sub_0000000140F2F130(pState->abSeals), tClosed))
        return 1;
    if (pState->nBosses != 3)
        return 1;
    ACT4Q2_KillAllMonstersInCS((D2GameStrc*)(pObjectParam->ptGame), (Object_140F2AF50*)pState);
    if (!pState->bDiabloTimer)
    {
        pState->p18 = g_0000000145D7EF80;
        pState->b02 = 1;
        pState->b03 = 0;
        pState->bDiabloTimer = 1;
        QUESTS_CreateTimer((Quest*)pQuest, (void*)((bool(*)(void*, void*))ACT4Q2_SpawnDiablo), 1);
    }
#line 1118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140F26E00
void ACT4Q2_InitializeObject(D2QuestObjectArgStrc* pObjectParam)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 23);
    if (pQuest)
    {
    D2Act4Quest2StateStrc* pState = (D2Act4Quest2StateStrc*)(char*)&pQuest->tState;
    if (pState->nPortal != 2)
    {
        pState->nPortal = 2;
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 7), 0, 0, 0);
    }
    else
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 2);
    }
    }
}

// 0x0000000140F26F30
void sub_0000000140F26F30(Object_140F26F30* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 23);
    if (pLocal1)
    {
        Object_140F26F30_1* pLocal2 = (Object_140F26F30_1*)(&pLocal1->tState);
        if (pLocal2->n11)
            return;
        pLocal2->n06 = 1;
        pLocal2->n08 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 993);
        for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
        {
            if (!pLocal2->an0C[nLocal3])
                return;
        }
        if (pLocal2->n58 == 3)
        {
            ((void(*)(void*, void*))ACT4Q2_KillAllMonstersInCS)(pArg1->p00, pLocal2);
            if (!pLocal2->n01)
            {
                pLocal2->p18 = g_0000000145D7EF80;
                pLocal2->n02 = 1;
                pLocal2->n03 = 0;
                pLocal2->n01 = 1;
                QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT4Q2_SpawnDiablo), 1);
            }
        }
    }
}

// 0x0000000140F296F0
bool ACT4Q2_SeqCallback(D2QuestDataStrc* pQuestData)
{
    if (!pQuestData->fState && pQuestData->bNotIntro == 1)
    {
        QUESTS_StateDebug(pQuestData, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 116);
    }

    return true;
}

// 0x0000000140F29740
static int ACT4Q2_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 0) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 26, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal2->fLastState == 1)
                sub_00000001409A5220(pLocal1, 26, 3);
            else
                sub_00000001409A5220(pLocal1, 26, 4);
        }
    }
    return 0;
}

// 0x0000000140F29820
static void ACT4Q2_SpawnPortalToHarrogath(D2QuestDataStrc* pQuest, D2Act4Quest2StateStrc* pState, D2QuestObjectArgStrc* pArgs)
{
    D2CoordStrc tCoords;
    UNITS_GetCoords(pArgs->hPlayer, &tCoords);
    tCoords.nX += 5;
    ROOM* hRoom = UnitGetRoom(pArgs->hPlayer);
    ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(SUNIT_GetGameFromUnit(pArgs->hPlayer), UnitGetRoom(pArgs->hPlayer), &tCoords, 2, 0x400, &hRoom, 12, 100);
    if (hRoom)
    {
        D2UnitStrc* ptPortal = (D2UnitStrc*)sub_0000000140C98E50(2, 566, tCoords.nX, tCoords.nY, pArgs->ptGame, (UNIT*)hRoom, 1, 1, 0, 0);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pArgs->ptGame->gameVersion, 566);
        EVENT_SetEvent(pArgs->ptGame, (UNIT*)ptPortal, 1, pArgs->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 7), 0, 0, 0);
        if (ptPortal)
        {
            pState->bPortalPending = 0;
            pState->bPortalOpen = 1;
            ptPortal->dwFlags |= 0x3000000;
        }
    }
}

// 0x0000000140F29A10
void ACT4Q2_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, D2QuestObjectArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F29A10* pLocal2 = (Object_140F29A10*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 367)
    {
        if (nLocal4 == 681)
        {
            pLocal2->n00 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 195);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches((*(void**)&pArg2->ptGame), pArg2->p18, (*(void**)&pArg2->hPlayer));
        }
        else if (nLocal4 == 684)
            sub_00000001409A52B0(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 26, 7);
        else if (nLocal4 == 0x4E20 && Byte(pLocal1->pGame->gameVersion) != Byte(1))
        {
            sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 26, 9);
            if (!pLocal2->n55)
                ((void(*)(void*, void*, void*))ACT4Q2_SpawnPortalToHarrogath)(pLocal1, pLocal2, pArg2);
        }
        return;
    }
    if (nLocal3 == 246)
    {
        if (nLocal4 == 685)
            sub_00000001409A52B0(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 26, 6);
        if (nLocal4 == 0x4E21)
            sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 26, 8);
    }
}

// 0x0000000140F29C00
void ACT4Q2_Callback00_NpcActivate(Object_140F29C00* pArg1, Object_140F29C00_1* pArg2)
{
    Object_140F29C00* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 236);
    int nLocal6 = sub_00000001409A5180(pLocal2, 26, 7);
    int nLocal7 = sub_00000001409A5180(pLocal2, 26, 6);
    int nLocal8 = sub_00000001409A5180(pLocal2, 26, 9);
    int nLocal9 = sub_00000001409A5180(pLocal2, 26, 8);
    if (Byte(pLocal1->p08->n106) == Byte(1))
    {
        if (nLocal6 != 0 && nLocal5 == 367)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 2);
            return;
        }
        if (nLocal7 != 0 && nLocal5 == 246)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 2);
            return;
        }
        if (nLocal6 != 0)
        {
            if (nLocal5 == 246)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        if (nLocal7 != 0)
        {
            if (nLocal5 == 367)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
    }
    if (nLocal3 == 1)
    {
        if (Byte(pLocal1->p08->n106) != Byte(1))
        {
            if (nLocal8 == 0)
            {
                if (nLocal5 == 367)
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 4);
                else if (nLocal5 == 246)
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            }
            if (nLocal9 == 0)
            {
                if (nLocal5 == 246)
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 4);
                else if (nLocal5 == 367)
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            }
        }
        return;
    }
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    if (!pLocal1->n14)
        return;
    int nLocal10 = g_00000001499EC678[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal10 != -1 && (unsigned long long)(long long)nLocal10 < 7)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, nLocal10);
}

// 0x0000000140F29F50
static int ACT4Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 0) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 26, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 23, 0);
    return 0;
}

// 0x0000000140F29FD0
static int ACT4Q2_UnitIterate_AttachCompletionSound(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 13))
    {
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        Object_140F29FD0 tLocal3 = {};
        tLocal3.n00 = 93;
        tLocal3.n01 = 23;
        tLocal3.n02 = 2;
        SCMD_SendPacket0x5D(pLocal2, &tLocal3);
        SUNIT_AttachSound(pArg2, 82, pArg2);
    }
    return 0;
}

// 0x0000000140F2A070
static void ACT4Q2_WarpPlayerToFortress(void* pArg1, void* pArg2)
{
    LEVEL_WarpUnit(pArg1, pArg2, 103, 0);
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140F2A070 tLocal2 = {};
    tLocal2.n00 = 93;
    tLocal2.n01 = 23;
    tLocal2.n02 = 1;
    SCMD_SendPacket0x5D(pLocal1, &tLocal2);
}

// 0x0000000140F2A0F0
static int ACT4Q2_UnitIterate_WarpToTownEndGame(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140BE26F0(pArg1, pArg2);
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 23);
    Object_140F2A0F0* pLocal2 = (Object_140F2A0F0*)(&pLocal1->tState);
    pLocal2->p28 = pArg2;
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 26, 13))
    {
        ACT4Q2_WarpPlayerToFortress(pArg1, pArg2);
        return 0;
    }
    Object_140F2A0F0_1 tLocal3;
    memset(&tLocal3, 0, 15);
    tLocal3.n00 = 80;
    tLocal3.n01 = 23;
    sub_0000000140C79BB0(UnitGetClient(pArg2), &tLocal3);
    return 0;
}

// 0x0000000140F2A1E0
void* ACT4Q2_TrySpawnDiablo(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140F2A1E0_1* pArg5)
{
    UNIT* pLocal1 = (UNIT*)D2GAME_SpawnMonster(pArg1, pArg2, nArg3, nArg4, 243, 1, -1, 0);
    if (!pLocal1)
        pLocal1 = (UNIT*)D2GAME_SpawnMonster(pArg1, pArg2, nArg3, nArg4, 243, 1, 5, 0);
    if (!pLocal1)
        pLocal1 = (UNIT*)D2GAME_SpawnMonster(pArg1, pArg2, nArg3, nArg4, 243, 1, 10, 0);
    if (!pLocal1)
        return nullptr;
    pLocal1->dwFlags |= 0x3000000;
    pArg5->n11 = 1;
    return pLocal1;
}

// 0x0000000140F2A310
static bool ACT4Q2_SpawnDiablo(D2GameStrc* pArg1, Object_140F2A310* pArg2)
{
    Object_140F2A1E0_1_in2A310* pLocal1 = (Object_140F2A1E0_1_in2A310*)(&pArg2->n20);
    if (pLocal1->n02)
    {
        void* pLocal2 = sub_00000001403622E0((void*)1);
        sub_000000014038C1E0(&pLocal1->n18, pLocal2);
        if (sub_0000000140388CB0(pLocal1->n18, g_0000000145D7EFD8))
            return false;
        if (pLocal1->n06)
        {
            UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)(pArg2->p08), 2, pLocal1->n08);
            Object_140C9ED20* pLocal4;
            ROOM* pLocal5;
            int nLocal6;
            int nLocal7;
            if (pLocal3 && (nLocal7 = UnitGetGameY(pLocal3), (nLocal6 = UnitGetGameX(pLocal3), (pLocal5 = UnitGetRoom(pLocal3), (pLocal4 = pArg2->p08, ACT4Q2_TrySpawnDiablo(pLocal4, pLocal5, nLocal6, nLocal7, (Object_140F2A1E0_1*)pLocal1))))))
            {
                pLocal1->n02 = 0;
                pLocal1->n01 = 0;
                return true;
            }
        }
        return false;
    }
    if (pLocal1->n03)
    {
        void* pLocal8;
        void* pLocal9;
        if (pLocal1->n04 && (pLocal9 = (void*)TIME_GetNanoseconds(), (pLocal8 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F028), sub_000000014037A8A0(pLocal8, pLocal9))))
        {
            pLocal1->n01 = 0;
            pLocal1->n03 = 0;
            pLocal1->n04 = 0;
            if (Byte(pArg2->p08->n106) == Byte(1))
                sub_0000000140B99AD0(pArg1, nullptr);
        }
        else
        {
            void* pLocal10 = (void*)TIME_GetNanoseconds();
            void* pLocal11 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F078);
            if (sub_000000014037A8A0(pLocal11, pLocal10))
            {
                if (pLocal1->n05)
                {
                    if (Byte(pArg2->p08->n106) == Byte(1))
                        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_WarpToTownEndGame);
                    pLocal1->n05 = 0;
                }
                return false;
            }
            else
            {
                void* pLocal12 = (void*)TIME_GetNanoseconds();
                void* pLocal13 = sub_000000014037A860((void*)pLocal1->n18, g_0000000145D7F0C8);
                if (sub_000000014037A8A0(pLocal13, pLocal12) && !pLocal1->n15)
                    pLocal1->n15 = 1;
                return false;
            }
        }
    }
    return true;
}

// 0x0000000140F2A5E0
static void ACT4Q2_SetQuestCompleted(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 26, 13);
    sub_00000001409A5220(pArg3, 26, 0);
    sub_00000001409A5340(pArg3, 26);
    if (Byte(pArg1->gameVersion) == Byte(1))
    {
        sub_00000001409A5220(pArg3, 26, 6);
        sub_00000001409A5220(pArg3, 26, 7);
        int nLocal1 = pArg1->bDifficultyLevel;
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        CLIENTS_UpdateCharacterProgression((D2ClientStrc*)((Object_140C833A0*)pLocal2), 4, nLocal1);
    }
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 23);
    if (pLocal3)
    {
        Object_140F2A5E0* pLocal4 = (Object_140F2A5E0*)(&pLocal3->tState);
        ++pLocal4->n20;
    }
}

// 0x0000000140F2A6E0
void ACT4Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 0) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (((bool(*)(unsigned char, int))DrlgGetActNum)(nLocal4, nLocal3) != 3)
    {
        return;
    }
    ACT4Q2_SetQuestCompleted(pArg1, (UNIT*)pArg2, pLocal1);
}

// 0x0000000140F2A790
static int ACT4Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT4Q2_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140F2A820
static int ACT4Q2_UnitIterate_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 26, 0) && !sub_00000001409A5180(pLocal1, 26, 15) || sub_00000001409A5180(pLocal1, 26, 13) || sub_00000001409A5180(pLocal1, 26, 14))
        QUESTS_StatusCyclerEx(pArg1, pArg2, 23);
    return 0;
}

// 0x0000000140F2A8D0
void ACT4Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F2A8D0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    int nLocal3 = pArg2->n30;
    if (nLocal2 == 103 && pLocal1->fState == 2)
    {
        void* pLocal4;
        if ((pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0)) == 1)
            return;
        if (pLocal1->fState < 3)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 627);
        if (pLocal1->fLastState < 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_StatusCyclerEx, false);
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_UpdateQuestStateFlags);
    }
    if (nLocal3 == 108 && pLocal1->bNotIntro)
    {
        if (pLocal1->fState < 3)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 643);
        if (pLocal1->fLastState < 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_StatusCyclerEx, true);
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_UpdateQuestStateFlags);
    }
}

// 0x0000000140F2AA70
void ACT4Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, D2QuestObjectArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)((*(void**)&pArg2->hPlayer)), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"), 663);
    if (nLocal2 == 367)
    {
        Object_140F2AA70_1* pLocal3 = (Object_140F2AA70_1*)(&pLocal1->tState);
        if (pLocal3->n00 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_StatusCyclerEx, true);
            pLocal3->n00 = 0;
        }
        if (Byte(pLocal1->pGame->gameVersion) != Byte(1) && pLocal3->n54 && !pLocal3->n55)
            ACT4Q2_SpawnPortalToHarrogath(pLocal1, (D2Act4Quest2StateStrc*)pLocal3, pArg2);
    }
}

// 0x0000000140F2AB50
void ACT4Q2_ActivateHarrogathWaypoint(D2GameStrc* pArg1, void* pArg2)
{
    unsigned short nLocal1;
    if (WaypointRecordConvertLevelId(pArg1->gameVersion, 109, &nLocal1))
    {
        unsigned short nLocal2 = nLocal1;
        void* pLocal3 = sub_0000000140BC35A0(pArg1, pArg2);
        sub_0000000140B2B330(pLocal3, nLocal2);
    }
}

// 0x0000000140F2ABC0
void ACT4Q2_Callback14_PlayerJoinedGame(void* pArg1, Object_140F2ABC0_1* pArg2)
{
    if ((*(E8*)&pArg2->p00->gameVersion) != (E8)1)
    {
        void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
        if (sub_00000001409A5180(pLocal1, 26, 9) && !sub_00000001409A5180(pLocal1, 28, 0))
        {
            sub_00000001409A52B0(pLocal1, 26, 9);
        }
    }
}

// 0x0000000140F2AC50
void ACT4Q2_Callback13_PlayerStartedGame(Object_140F2AC50* pArg1, Object_140F2AC50_1* pArg2)
{
    Object_140F2AC50* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (Byte(pArg2->p00->gameVersion) != Byte(1) && sub_00000001409A5180(pLocal2, 26, 9) && !sub_00000001409A5180(pLocal2, 28, 0))
        sub_00000001409A52B0(pLocal2, 26, 9);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
        return;
    if (sub_00000001409A5180(pLocal2, 26, 4) == 1)
    {
        pLocal1->n13 = 2;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 26, 3) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal2, 26, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
    }
}

// 0x0000000140F2ADB0
static int ACT4Q2_UnitIterate_UpdatePlayerState(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 26, 0) == 1)
        return 0;
    ROOM* hRoomPlayer = UnitGetRoom(pArg2);
    if (hRoomPlayer)
    {
        D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 23);
        if (!pLocal2)
            return 0;
        Object_140F2ADB0* pLocal3 = (Object_140F2ADB0*)(&pLocal2->tState);
        int nLocal4 = 0;
        if (hRoomPlayer == pLocal3->p48)
            nLocal4 = 1;
        else
        {
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp"
            D2_ASSERT(hRoomPlayer);
            ROOM** pLocal5;
            unsigned int nLocal6;
            RoomGetClientRooms(hRoomPlayer, &pLocal5, (int*)(&nLocal6));
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                if (pLocal5[(unsigned long long)nLocal7] == pLocal3->p48)
                {
                    nLocal4 = 1;
                    break;
                }
            }
        }
        if (!sub_00000001409A5180(pLocal1, 26, 0) && !sub_00000001409A5180(pLocal1, 26, 1) && nLocal4 != 0)
            ACT4Q2_SetQuestCompleted(pArg1, pArg2, pLocal1);
    }
    return 0;
}

// 0x0000000140F2AF50
static void ACT4Q2_KillAllMonstersInCS(D2GameStrc* pArg1, Object_140F2AF50* pArg2)
{
    if (pArg2->n13)
        return;
    pArg2->n13 = 1;
    QUESTS_TriggerFX(pArg1, 12);
    void* pLocal1 = &pArg1->tActs;
    for (ROOM* pLocal2 = (ROOM*)DUNGEON_GetRoomFromAct(*(void**)sub_0000000140BA3D00(pLocal1, (void*)3)); pLocal2; pLocal2 = (ROOM*)sub_000000014090DF40(pLocal2))
    {
        if (RoomGetLevelID(pLocal2) != 108)
            continue;
        UNIT* pLocal3 = (UNIT*)sub_000000014090E170(pLocal2);
        while (pLocal3)
        {
            UNIT* pLocal4 = sub_00000001409F4150(pLocal3);
            if (UnitGetType(pLocal3) == 1 && UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 850) != 243 && !UnitIsDead(pLocal3) && !StatsGetAlignment(pLocal3))
            {
                D2MonsterModeEvent tLocal5;
                MONSTERMODE_GetModeChangeInfo(pLocal3, 0, &tLocal5);
                D2GAME_ModeChange(pArg1, &tLocal5, 1);
            }
            pLocal3 = pLocal4;
        }
    }
}

// 0x0000000140F2B0B0
void ACT4Q2_Callback08_MonsterKilled(Quest* pArg1, D2QuestArgStrc* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140F2B0B0* pLocal2 = (Object_140F2B0B0*)(&pLocal1->n20);
    if (UnitGetClassEx(pArg2->hTarget, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 873) != 243)
    {
        ++pLocal2->n58;
        if (pLocal2->n58 == 3)
        {
            for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
            {
                if (!pLocal2->an0C[nLocal3])
                    return;
            }
            ACT4Q2_KillAllMonstersInCS((D2GameStrc*)(pLocal1->p08), (Object_140F2AF50*)pLocal2);
            if (!pLocal2->n01)
            {
                pLocal2->p18 = g_0000000145D7EF80;
                pLocal2->n02 = 1;
                pLocal2->n03 = 0;
                pLocal2->n01 = 1;
                QUESTS_CreateTimer(pLocal1, (void*)ACT4Q2_SpawnDiablo, 1);
            }
        }
        return;
    }
    if (Byte(pLocal1->p08->gameVersion) == Byte(1))
        QUESTS_TriggerFX((D2GameStrc*)(pLocal1->p08), 13);
    pLocal2->n14 = 1;
    unsigned char nLocal4 = 0;
    ROOM* pLocal5 = UnitGetRoom(pArg2->hTarget);
    if (!pLocal5)
        return;
    pLocal2->p48 = pLocal5;
    if ((*(void**)&pArg2->hPlayer))
    {
        if (!pLocal1->n21)
        {
            pLocal1->n22 = 0;
            pLocal1->n23 = 1;
            pLocal1->n24 = 1;
            pLocal1->n25 = 1;
            pLocal1->n35 = 0;
            pLocal1->n21 = 1;
            void* pLocal6 = (void*)TIME_GetNanoseconds();
            pLocal1->p38 = pLocal6;
            QUESTS_CreateTimer(pLocal1, (void*)ACT4Q2_SpawnDiablo, 1);
        }
        if (pLocal1->active && !sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pArg2->ptGame), (*(void**)&pArg2->hPlayer)), 26, 0))
            nLocal4 = 1;
    }
    if (pLocal1->active)
    {
        pLocal2->n20 = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_StatusCyclerEx, true);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_UpdatePlayerState);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q2_UnitIterate_AttachCompletionSound);
        if (nLocal4)
        {
            for (int nLocal7 = 0; nLocal7 < pLocal2->n20; ++nLocal7)
            {
                sub_0000000140DA1400(pLocal1, pArg2, 64);
            }
        }
    }
}

// 0x0000000140F2F8A0
void sub_0000000140F2F8A0(D2GameStrc** pArg1, unsigned char nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(*pArg1, 24);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->bNotIntro, "pQuestInfo && pQuestInfo->bInThisGame");
    Object_140F2F8A0* pLocal2 = (Object_140F2F8A0*)(&pLocal1->tState);
    pLocal2->n04 = 1;
    pLocal2->n03 = 1;
    pLocal2->n08 = 4;
    pLocal2->n14 = 1;
}

