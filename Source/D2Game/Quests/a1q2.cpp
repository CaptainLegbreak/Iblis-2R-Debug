// Source/D2Game/Quests/a1q2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140C9ED20;
struct Object_140DA0860;
struct Object_140F15E60;
struct Object_140F15E60_1;
struct Object_140F15F40;
struct Object_140F15F40_1;
struct Object_140F161A0;
struct Object_140F161A0_1;
struct Object_140F16370;
struct Object_140F16370_1;
struct Object_140F163D0;
struct Object_140F16860;
struct Object_140F16860_1;
struct Object_140F16BC0;
struct Quest;


typedef void (*Fn_140F15F40)(void*);
typedef bool (*Fn_140F16C70)(void*);
typedef int (*QUESTUNITITERATE)(D2GameStrc* pGame, UNIT* pUnit, void* pData);
struct Object_140F15E60
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F15E60_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140F15F40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F15F40_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140F161A0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140F161A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F16370
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140F16370_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F163D0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
};
struct Object_140F16860
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140F16860_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140F16BC0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499EA518[];   // 0x00000001499EA518


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void* ACT1Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F15E60* pArg2);
void ACT1Q2_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F15F40* pArg2);
void ACT1Q2_Callback00_NpcActivate(Object_140F161A0* pArg1, Object_140F161A0_1* pArg2);
static bool ACT1Q2_Timer_StatusCycler(void* pArgs, D2QuestDataStrc* pQuestData);
int ACT1Q2_Callback10_PlayerLeavesGame(void* pArg1, Object_140F16370_1* pArg2);
static int ACT1Q2_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT1Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q2_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
void ACT1Q2_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F16860_1* pArg2);
void ACT1Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
bool sub_0000000140F16C70(D2QuestDataStrc* pArg1);


// 0x0000000140F15E60
void* ACT1Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F15E60* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp"), 137);
    if (nLocal2 == 150)
    {
        Object_140F15E60_1* pLocal3 = (Object_140F15E60_1*)(&pLocal1->tState);
        if (pLocal3->n03 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_StatusCyclerEx, true);
            pLocal3->n03 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F15F40
void ACT1Q2_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F15F40* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 150)
    {
        if (nLocal3 == 81)
        {
            Object_140F15F40_1* pLocal5 = (Object_140F15F40_1*)(&pLocal1->tState);
            pLocal5->n03 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 170);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 92 && sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 1))
        {
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 13) && pLocal1->fState != 5)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_StatusCyclerEx, false);
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 182);
                (*(Fn_140F15F40*)&pLocal1->pfnStatus)(pLocal1);
            }
            sub_00000001409A5220(pLocal4, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal4, pLocal1->nQuestFlag, 1);
            ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pLocal1->pGame, pArg2->p18);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 189));
            ((void(*)(void*, void*, unsigned short))D2GAME_NPC_AssignMercenary)(pLocal1->pGame, pArg2->p18, nLocal2);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140F161A0
void ACT1Q2_Callback00_NpcActivate(Object_140F161A0* pArg1, Object_140F161A0_1* pArg2)
{
    Object_140F161A0* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 205);
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal4 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0);
    if (sub_00000001409A5180(pLocal3, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 216)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, 4);
        return;
    }
    if (!pLocal1->n14)
        return;
    if (nLocal4 == 1)
        return;
    if (pLocal1->n14 >= 4)
        return;
    int nLocal5 = g_00000001499EA518[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal5 != -1 && (unsigned long long)(long long)nLocal5 < 6)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, nLocal5);
}

// 0x0000000140F16320
static bool ACT1Q2_Timer_StatusCycler(void* pArgs, D2QuestDataStrc* pQuestData)
{
    pQuestData->nStatusFlags = 0;
    QUESTS_UnitIterate(pQuestData, 3, nullptr, (int (*)(D2GameStrc*, UNIT*, void*))(QUESTUNITITERATE)ACT1Q2_UnitIterate_StatusCyclerEx, true);
    return true;
}

// 0x0000000140F16370
int ACT1Q2_Callback10_PlayerLeavesGame(void* pArg1, Object_140F16370_1* pArg2)
{
    Object_140F16370* pLocal1 = (Object_140F16370*)pArg1;
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 262));
}

// 0x0000000140F163D0
static int ACT1Q2_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 2);
    if (!pQuestInfo)
    {
#line 274 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
        return 0;
    }
    Object_140F163D0* pLocal2 = (Object_140F163D0*)(&pQuestInfo->tState);
    if (!pLocal2->n02)
        return 0;
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal2->n08);
    ROOM* pLocal4 = UnitGetRoom(pLocal3);
    if (pLocal1)
    {
        int nLocal5 = 0;
        if (pLocal1 == pLocal4)
            nLocal5 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp"
            D2_ASSERT(hPlayerRoom);
            ROOM** pLocal6;
            unsigned int nLocal7;
            RoomGetClientRooms(hPlayerRoom, &pLocal6, (int*)(&nLocal7));
            for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
            {
                if (pLocal6[(unsigned long long)nLocal8] == pLocal4)
                {
                    nLocal5 = 1;
                    break;
                }
            }
        }
        void* pLocal9 = sub_0000000140BC9360(pArg1, pArg2);
        if (!sub_00000001409A5180(pLocal9, 2, 0) && !sub_00000001409A5180(pLocal9, 2, 1) && nLocal5 != 0)
        {
            sub_00000001409A5220(pLocal9, 2, 13);
            sub_00000001409A5220(pLocal9, 2, 1);
        }
    }
    return 0;
}

// 0x0000000140F165F0
void ACT1Q2_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 2, 0) == 1 || sub_00000001409A5180(pLocal1, 2, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    sub_00000001409A5220(pLocal1, 2, 13);
    sub_00000001409A5220(pLocal1, 2, 1);
}

// 0x0000000140F166D0
static int ACT1Q2_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 2, 0) == 1 || sub_00000001409A5180(pLocal1, 2, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 2, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 2, 0);
    return 0;
}

// 0x0000000140F16760
static int ACT1Q2_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 2, 13) == 1)
    {
        SUNIT_AttachSound((UNIT*)pArg2, 41, (UNIT*)pArg2);
    }
    return 0;
}

// 0x0000000140F167D0
static int ACT1Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 2, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT1Q2_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140F16860
void ACT1Q2_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F16860_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 403);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 404);
        Object_140F16860* pLocal2 = (Object_140F16860*)(&pLocal1->tState);
        pLocal2->n01 = 1;
        pLocal2->n02 = 1;
        pLocal2->n08 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 408);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_SetRewardPending);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_AttachCompletionSound);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)ACT1Q2_Timer_StatusCycler, 15);
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        pLocal2->n00 = 1;
        pLocal2->n04 = 1;
        sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
    }
}

// 0x0000000140F16A00
void ACT1Q2_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 17 && pLocal1->bNotIntro == 1)
    {
        unsigned char nLocal4 = 0;
        if (pLocal1->fState < 3)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 440);
            pLocal1->nStatusFlags = 0;
            nLocal4 = 1;
        }
        if (pLocal1->fLastState == 1 || !pLocal1->fLastState)
        {
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_StatusCyclerEx, true);
            nLocal4 = 1;
        }
        if (nLocal4)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_UpdateQuestStateFlags);
        if (nLocal4)
            return;
    }
    if (nLocal2 == 1)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 469);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q2_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F16BC0
bool ACT1Q2_ActiveFilterCallback(Object_140F16BC0* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 150)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) == 1)
            return false;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
            return true;
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) == 1)
            return true;
    }
    return false;
}

// 0x0000000140F16C70
bool sub_0000000140F16C70(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q2.cpp", 506);
        return true;
    }
    if (pArg1->fState == 5 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->pGame, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140F16C70*)&pLocal1->pfnStatus)(pLocal1);
        return false;
    }
    else
        return true;
}

