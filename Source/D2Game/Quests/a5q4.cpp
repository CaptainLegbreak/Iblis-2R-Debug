// Source/D2Game/Quests/a5q4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2BitBufferStrc;
struct Object_140E13DD0;
struct Object_140E13EF0;
struct Object_140E13EF0_1;
struct Object_140E14180;
struct Object_140E14180_1;
struct Object_140E14350;
struct Object_140E14350_1;
struct Object_140E145E0;
struct Object_140E145E0_1;
struct Object_140E145E0_2;
struct Object_140E14670;
struct Object_140E14B50_1;
struct Object_140E14BC0;
struct Object_140E14BC0_1;
struct Object_140E14D30;
struct Object_140E14E30;
struct Object_140E14E30_1;
struct Object_140E14FC0;
struct Object_140E14FC0_1;
struct Quest;
struct Room;


struct Object_140E13DD0
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct Object_140E13EF0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E13EF0_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct Object_140E14180
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct Object_140E14180_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140E14350
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E14350_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E145E0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_140E145E0_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140E145E0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140E14670
{
    char _unk0x00[0x90];
    ROOM* p90;                              // 0x90
};
struct Object_140E14B50_1
{
    char _unk0x00[0x85];
    unsigned char n85;                  // 0x85
};
struct Object_140E14BC0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140E14BC0_1
{
    char _unk0x00[0x85];
    unsigned char n85;                      // 0x85
    char _unk0x86[0xA];
    ROOM* p90;                              // 0x90
};
struct Object_140E14D30
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140E14E30
{
    char _unk0x00[0x87];
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
    unsigned char n89;                      // 0x89
};
struct Object_140E14E30_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140E14FC0
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
    unsigned char n87;                      // 0x87
    unsigned char n88;                      // 0x88
};
struct Object_140E14FC0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};

extern int g_00000001499DE520[];   // 0x00000001499DE520


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static bool ACT5Q4_OpenDrehyaPortal(D2QuestDataStrc* pArg1, UNIT* pArg2);
bool ACT5Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E13EF0* pArg2);
static int ACT5Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140E140E0(D2QuestDataStrc* pArg1);
void ACT5Q4_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E14180_1* pArg2);
void ACT5Q4_Callback00_NpcActivate(Object_140E14350* pArg1, Object_140E14350_1* pArg2);
int ACT5Q4_Callback10_PlayerLeavesGame(Object_140E145E0* pArg1, Object_140E145E0_1* pArg2);
static int ACT5Q4_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT5Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q4_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
static bool ACT5Q4_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
void ACT5Q4_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E14BC0* pArg2);
void sub_0000000140E14E30(D2QuestDataStrc* pArg1, Object_140E14E30_1* pArg2);
void ACT5Q4_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140E14FC0_1* pArg2);


// 0x0000000140E13DD0
static bool ACT5Q4_OpenDrehyaPortal(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140E13DD0* pLocal1 = (Object_140E13DD0*)(&pArg1->tState);
    if (pLocal1->n88)
        return false;
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return false;
    int nLocal2 = UnitGetGameY(pArg2) + 5;
    int nLocal3 = UnitGetGameX(pArg2) + 10;
    ROOM* pLocal4 = UnitGetRoom(pArg2);
    void* pLocal5 = (*(void**)&pArg1->pGame);
    if (D2GAME_CreatePortalObject((D2GameStrc*)pLocal5, nullptr, pLocal4, nLocal3, nLocal2, 121, nullptr, 60, 1, 0))
    {
        pLocal1->n88 = 1;
        pLocal1->n87 = 0;
        return true;
    }
    return false;
}

// 0x0000000140E13EF0
bool ACT5Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E13EF0* pArg2)
{
    if (((unsigned short(*)(void*, void*, int))UnitGetClassEx)(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 172) == 512)
    {
        D2QuestDataStrc* pLocal1 = pArg1;
        Object_140E13EF0_1* pLocal2 = (Object_140E13EF0_1*)(&pLocal1->tState);
        if (pLocal2->n86 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, true);
            pLocal2->n86 = 0;
        }
        if (pLocal2->n87 && !pLocal2->n88)
            return ACT5Q4_OpenDrehyaPortal(pLocal1, (UNIT*)(pArg2->p10));
    }
}

// 0x0000000140E13FD0
static int ACT5Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 37, 0) && !sub_00000001409A5180(pLocal1, 37, 1))
        return 0;
    if (sub_00000001409A5180(pLocal1, 38, 0) == 1 || sub_00000001409A5180(pLocal1, 38, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 34);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 38, 2);
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 38, 3);
    }
    return 0;
}

// 0x0000000140E140E0
static bool sub_0000000140E140E0(D2QuestDataStrc* pArg1)
{
    if (pArg1->fState >= 4 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)(*(void**)&pArg1->pGame), pArg1->n18);
        if (pLocal1)
        {
            return ((bool (*)(void*))(*(void**)&pLocal1->pfnStatus))(pLocal1);
        }
        return false;
    }
    else
    {
        if (!pArg1->fState)
        {
            QUESTS_StateDebug(pArg1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 241);
        }
        return true;
    }
}

// 0x0000000140E14180
void ACT5Q4_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E14180_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14180* pLocal2 = (Object_140E14180*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 512)
    {
        if (nLocal4 == 0x4EA9)
        {
            if (pLocal1->bNotIntro)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 265);
                pLocal2->n86 = 1;
                if (!pLocal2->n88)
                    pLocal2->n87 = 1;
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_UpdateQuestStateFlags);
            }
            return;
        }
        if (nLocal4 == 0x4EB4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, pLocal1->fLastState, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, true);
            sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 38, 4);
            if (sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 38, 13) || !pLocal1->bNotIntro && sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 38, 1))
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 282);
                ((void(*)(void*))sub_0000000140E140E0)(pLocal1);
            }
        }
    }
}

// 0x0000000140E14350
void ACT5Q4_Callback00_NpcActivate(Object_140E14350* pArg1, Object_140E14350_1* pArg2)
{
    Object_140E14350* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 300);
    if (!sub_00000001409A5180(pLocal2, 37, 0) && !sub_00000001409A5180(pLocal2, 37, 1))
        return;
    if (nLocal5 == 512 && pLocal1->n14 == 1)
    {
        if (!sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1) && !sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 0);
        return;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        if (!sub_00000001409A5180(pLocal2, 38, 4))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        else
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 330)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal6 = g_00000001499DE520[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140E145E0
int ACT5Q4_Callback10_PlayerLeavesGame(Object_140E145E0* pArg1, Object_140E145E0_1* pArg2)
{
    Object_140E145E0* pLocal1 = pArg1;
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 367));
    Object_140E145E0_2* pLocal2 = (Object_140E145E0_2*)(&pLocal1->n20);
    return ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal2->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 369));
}

// 0x0000000140E14670
static int ACT5Q4_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2 && !sub_00000001409A5180(pLocal1, 38, 14) && !sub_00000001409A5180(pLocal1, 38, 0))
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 34);
        Object_140E14670* pLocal4 = (Object_140E14670*)(&pLocal3->tState);
        unsigned char nLocal5 = 0;
        if (pLocal2 == pLocal4->p90)
            nLocal5 = 1;
        else
        {
            ROOM** pLocal6;
            unsigned int nLocal7;
            RoomGetClientRooms(pLocal2, &pLocal6, (int*)(&nLocal7));
            for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
            {
                if (pLocal6[(unsigned long long)nLocal8] == pLocal4->p90)
                {
                    nLocal5 = 1;
                    break;
                }
            }
        }
        if (nLocal5 && (sub_00000001409A5180(pLocal1, 37, 0) || sub_00000001409A5180(pLocal1, 37, 1)) && !sub_00000001409A5180(pLocal1, 38, 0) && !sub_00000001409A5180(pLocal1, 38, 1))
        {
            sub_00000001409A5220(pLocal1, 38, 1);
            sub_00000001409A5220(pLocal1, 38, 13);
        }
    }
    return 0;
}

// 0x0000000140E14830
void ACT5Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 38, 0) == 1 || sub_00000001409A5180(pLocal1, 38, 14) == 1 || sub_00000001409A5180(pLocal1, 38, 1) == 1 || sub_00000001409A5180(pLocal1, 38, 13) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != 4)
    {
        return;
    }
    if ((sub_00000001409A5180(pLocal1, 37, 0) || sub_00000001409A5180(pLocal1, 37, 1)) && !sub_00000001409A5180(pLocal1, 38, 0) && !sub_00000001409A5180(pLocal1, 38, 1))
    {
        sub_00000001409A5220(pLocal1, 38, 1);
        sub_00000001409A5220(pLocal1, 38, 13);
    }
}

// 0x0000000140E149B0
static int ACT5Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 38, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT5Q4_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140E14A40
static int ACT5Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 38, 0) == 1 || sub_00000001409A5180(pLocal1, 38, 1) == 1 || sub_00000001409A5180(pLocal1, 38, 13) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 38, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 34, 0);
    return 0;
}

// 0x0000000140E14AF0
static int ACT5Q4_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 38, 13))
        SUNIT_AttachSound(hUnit, 89, hUnit);
    return 0;
}

// 0x0000000140E14B50
static bool ACT5Q4_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140E14B50_1* pLocal1 = (Object_140E14B50_1*)(&pArg2->tState);
    if (pArg2->fLastState != 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n85 = 0;
    return true;
}

// 0x0000000140E14BC0
void ACT5Q4_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E14BC0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2->p10);
    if (pLocal2)
    {
        Object_140E14BC0_1* pLocal3 = (Object_140E14BC0_1*)(&pLocal1->tState);
        pLocal3->p90 = pLocal2;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_SetRewardPending);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_AttachCompletionSound);
        sub_0000000140DA0740(pLocal1->pGame, 38, 13);
        ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)(pLocal1->pGame, 17);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 537);
        if (!pLocal3->n85)
        {
            pLocal3->n85 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT5Q4_Timer_StatusCycler), 8);
        }
    }
}

// 0x0000000140E14D30
unsigned char ACT5Q4_ActiveFilterCallback(Object_140E14D30* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 512)
    {
        if (pArg1->n14 == 1)
        {
            if (!sub_00000001409A5180(pArg4, 37, 0) && !sub_00000001409A5180(pArg4, 37, 1))
                return 0;
            if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) || sub_00000001409A5180(pArg4, pArg1->n2F0, 1))
                return 0;
            return 1;
        }
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 13) && !sub_00000001409A5180(pArg4, 38, 4))
            return 1;
    }
    return 0;
}

// 0x0000000140E14E30
void sub_0000000140E14E30(D2QuestDataStrc* pArg1, Object_140E14E30_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14E30* pLocal2 = (Object_140E14E30*)(&pLocal1->tState);
    if (!pLocal1->bNotIntro)
    {
        pLocal1->fState = 5;
        if (!pLocal2->n88)
            pLocal2->n89 = 1;
        return;
    }
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 1))
    {
        if (sub_00000001409A5180(pLocal3, 38, 3))
        {
            if (!pLocal2->n88)
                pLocal2->n87 = 1;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, true);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 644);
            return;
        }
        if (sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 2))
        {
            if (!pLocal2->n88)
                pLocal2->n87 = 1;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, true);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 654);
        }
    }
}

// 0x0000000140E14FC0
void ACT5Q4_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140E14FC0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E14FC0* pLocal2 = (Object_140E14FC0*)(&pLocal1->tState);
    int nLocal3 = pArg2->n28;
    int nLocal4 = pArg2->n30;
    if (nLocal3 == 109 && pLocal1->fState == 2)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q4.cpp", 689);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_UpdateQuestStateFlags);
    }
    if (nLocal4 == 121 && pLocal1->fLastState == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q4_UnitIterate_StatusCyclerEx, true);
        pLocal2->n86 = 0;
    }
    if (nLocal4 >= 121 && nLocal4 <= 124)
    {
        pLocal2->n88 = 1;
        pLocal2->n87 = 0;
    }
}

