// Source/D2Game/Quests/a2q1.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "bc/assert.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140EA1C60;
struct Object_140EA47B0;
struct Object_140EA47B0_1;
struct Object_140EA4970;
struct Object_140EA4970_1;
struct Object_140EA4C50;
struct Object_140EA4C50_1;
struct Object_140EA4F90;
struct Object_140EA51F0_1;
struct Object_140EA5260;
struct Object_140EA5260_1;
struct Object_140EA5340;
struct Object_140EA5340_1;
struct Quest;


typedef void (*Fn_140EA4970)(void*);
struct Object_140EA1C60
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct Object_140EA47B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140EA47B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140EA4970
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
struct Object_140EA4970_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};
struct Object_140EA4C50
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140EA4C50_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA4F90
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct Object_140EA51F0_1
{
    char _unk0x00[0x12];
    unsigned char n12;                  // 0x12
};
struct Object_140EA5260
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140EA5260_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_140EA5340
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140EA5340_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    ROOM* p08;                              // 0x08
    char _unk0x10[0x2];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    int n14;                                // 0x14
};

extern int g_00000001499E67A8[];   // 0x00000001499E67A8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT2Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140EA47B0* pArg2);
static int ACT2Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT2Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EA4970* pArg2);
void ACT2Q1_Callback00_NpcActivate(Object_140EA4C50* pArg1, Object_140EA4C50_1* pArg2);
static int ACT2Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static bool ACT2Q1_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
static int ACT2Q1_UnitIterate_DetermineSkillBookDropCount(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT2Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140EA5340* pArg2);
void ACT2Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);


// 0x0000000140EA1C60
void sub_0000000140EA1C60(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 8);
    if (pLocal1 && pLocal1->bNotIntro == 1)
    {
        if (pLocal1->fState >= 3 && pLocal1->fLastState >= 2)
            return;
        if (RoomGetLevelID(UnitGetRoom(pArg2)) != 49)
            return;
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        unsigned char nLocal2 = 0;
        if (pLocal1->fState < 3)
        {
            nLocal2 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 668);
        }
        if (pLocal1->fLastState < 2)
        {
            nLocal2 = 1;
            pLocal1->nStatusFlags = 0;
            Object_140EA1C60* pLocal3 = (Object_140EA1C60*)(&pLocal1->tState);
            bool bLocal4 = false;
            if (!pLocal3->n11)
            {
                pLocal3->n11 = 1;
                bLocal4 = true;
            }
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_StatusCyclerEx, bLocal4);
        }
        if (nLocal2)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_UpdateQuestStateFlags);
    }
}

// 0x0000000140EA47B0
void ACT2Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140EA47B0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp"), 155);
    if (nLocal2 == 176)
    {
        Object_140EA47B0_1* pLocal3 = (Object_140EA47B0_1*)(&pLocal1->tState);
        if (pLocal3->n10 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_StatusCyclerEx, true);
            pLocal3->n10 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

// 0x0000000140EA4870
static int ACT2Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 9, 0) == 1 || sub_00000001409A5180(pLocal1, 9, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 8);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 9, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal2->fLastState == 1)
                sub_00000001409A5220(pLocal1, 9, 3);
            else
                sub_00000001409A5220(pLocal1, 9, 4);
        }
    }
    return 0;
}

// 0x0000000140EA4970
void ACT2Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EA4970* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 176)
    {
        Object_140EA4970_1* pLocal5 = (Object_140EA4970_1*)(&pLocal1->tState);
        if (nLocal3 == 304)
        {
            pLocal5->n10 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 222);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 334 && sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 1))
        {
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 13))
            {
                if (pLocal1->fState != 5)
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_StatusCyclerEx, true);
                    ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 235);
                    (*(Fn_140EA4970*)&pLocal1->pfnStatus)(pLocal1);
                }
                if (!pLocal1->bNotIntro)
                    sub_0000000140DA0740(pLocal1->pGame, 9, 13);
            }
            else if (pLocal5->n18)
            {
                D2QuestDataStrc* pLocal6 = QUESTS_GetQuestData(pLocal1->pGame, pLocal1->n18);
                if (pLocal6)
                    (*(Fn_140EA4970*)&pLocal6->pfnStatus)(pLocal6);
            }
            sub_00000001409A5220(pLocal4, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal4, pLocal1->nQuestFlag, 1);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 255));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140EA4C50
void ACT2Q1_Callback00_NpcActivate(Object_140EA4C50* pArg1, Object_140EA4C50_1* pArg2)
{
    Object_140EA4C50* pLocal1 = pArg1;
    short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 269);
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal4 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 13);
    int nLocal5 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0);
    if (sub_00000001409A5180(pLocal3, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 280)))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, 4);
        return;
    }
    if (nLocal5 == 1)
        return;
    if (!pLocal1->n14)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    int nLocal6 = g_00000001499E67A8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 9)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal2, nLocal6);
}

// 0x0000000140EA4DF0
void ACT2Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 9, 0) == 1 || sub_00000001409A5180(pLocal1, 9, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != true)
        return;
    sub_00000001409A5220(pLocal1, 9, 13);
    sub_00000001409A5220(pLocal1, 9, 1);
    sub_00000001409A5220(pLocal1, 9, 5);
    QUESTS_UpdatePlayerFlags(pArg1, pArg2);
}

// 0x0000000140EA4F00
static int ACT2Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 9, 0) == 1 || sub_00000001409A5180(pLocal1, 9, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 9, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 8, 0);
    return 0;
}

// 0x0000000140EA4F90
static int ACT2Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 8);
        if (!pQuestInfo)
        {
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp"
            BC_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        Object_140EA4F90* pLocal2 = (Object_140EA4F90*)(&pQuestInfo->tState);
        int nLocal3 = 0;
        if (pLocal1 == pLocal2->p08)
            nLocal3 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 375 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp"
            BC_ASSERT(hPlayerRoom);
            ROOM** pLocal4;
            unsigned int nLocal5;
            RoomGetClientRooms(hPlayerRoom, &pLocal4, (int*)(&nLocal5));
            for (unsigned int nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
            {
                if (pLocal4[(unsigned long long)nLocal6] == pLocal2->p08)
                {
                    nLocal3 = 1;
                    break;
                }
            }
        }
        void* pLocal7 = sub_0000000140BC9360(pArg1, pArg2);
        if (!sub_00000001409A5180(pLocal7, pQuestInfo->nQuestFlag, 0) && !sub_00000001409A5180(pLocal7, pQuestInfo->nQuestFlag, 1) && nLocal3 != 0)
        {
            sub_00000001409A5220(pLocal7, pQuestInfo->nQuestFlag, 13);
            sub_00000001409A5220(pLocal7, pQuestInfo->nQuestFlag, 1);
            sub_00000001409A5220(pLocal7, 9, 5);
            QUESTS_UpdatePlayerFlags((D2GameStrc*)((*(void**)&pQuestInfo->pGame)), pArg2);
            unsigned short nLocal8 = sub_0000000140C9E490(pArg2);
            if (nLocal8 != 0xFFFF)
                PARTY_IteratePartyMembers(pArg1, nLocal8, (void*)ACT2Q1_UnitIterate_SetPrimaryGoalDone, nullptr);
        }
    }
    return 0;
}

// 0x0000000140EA51F0
static bool ACT2Q1_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EA51F0_1* pLocal1 = (Object_140EA51F0_1*)(&pArg2->tState);
    if (pArg2->fState == 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 3, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n12 = 0;
    return true;
}

// 0x0000000140EA5260
static int ACT2Q1_UnitIterate_DetermineSkillBookDropCount(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 9, 5))
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 8);
        Object_140EA5260 tLocal2;
        if (pLocal1 && !(tLocal2.p00 = sub_0000000140C08760(pArg1, pArg2, 0x20737361)))
        {
            Object_140EA5260_1* pLocal3 = (Object_140EA5260_1*)(&pLocal1->tState);
            ++pLocal3->n14;
        }
    }
    if (sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 9, 13))
        SUNIT_AttachSound(pArg2, 57, pArg2);
    return 0;
}

// 0x0000000140EA5340
void ACT2Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140EA5340* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"killed radament for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 460);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 461);
        sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        Object_140EA5340_1* pLocal2 = (Object_140EA5340_1*)(&pLocal1->tState);
        pLocal2->n00 = 1;
        pLocal2->p08 = UnitGetRoom(pArg2->p10);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_SetCompletionFlag);
        pLocal2->n14 = 0;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_DetermineSkillBookDropCount);
        if (!pLocal2->n12)
        {
            pLocal2->n12 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT2Q1_Timer_StatusCycler), 12);
        }
        if (pLocal2->n14 != 0)
        {
            ((void(*)(void*, int))UnitSetTickCount)(pArg2->p10, 0x20737361);
            for (int nLocal3 = 0; nLocal3 < pLocal2->n14; ++nLocal3)
            {
                int nLocal4;
                ((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)((*(void**)&pLocal1->pGame), pArg2->p10, 2, &nLocal4, nullptr, -1, 0);
            }
        }
    }
}

// 0x0000000140EA5530
void ACT2Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    if (nLocal2 == 40)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q1.cpp", 512);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q1_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

