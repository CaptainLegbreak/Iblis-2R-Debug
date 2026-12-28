// Source/D2Game/Quests/a2q5.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "bc/assert.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140EA1AC0;
struct Object_140EAA5A0;
struct Object_140EAA5A0_1;
struct Object_140EAA8B0;
struct Object_140EAAA90;
struct Object_140EAAD40_1;
struct Object_140EAAFE0;
struct Object_140EAAFE0_1;
struct Quest;


struct Object_140EA1AC0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140EAA5A0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};
struct Object_140EAA5A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EAA8B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned short n30;                     // 0x30
};
struct Object_140EAAA90
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct Object_140EAAD40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
};
struct Object_140EAAFE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    ROOM* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140EAAFE0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};

extern int g_00000001499E7900[];   // 0x00000001499E7900


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT2Q5_Callback00_NpcActivate(Object_140EAA5A0* pArg1, Object_140EAA5A0_1* pArg2);
static int ACT2Q5_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT2Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EAA8B0* pArg2);
static int ACT2Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT2Q5_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3);
static bool ACT2Q5_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
static int ACT2Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
void* ACT2Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140EAAFE0_1* pArg2);


// 0x0000000140EA1AC0
void sub_0000000140EA1AC0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 12);
    if (pLocal1 && pLocal1->bNotIntro == 1)
    {
        Object_140EA1AC0* pLocal2 = (Object_140EA1AC0*)(&pLocal1->tState);
        if (!pLocal2->n01)
            pLocal2->n01 = 1;
        if (!pLocal1->fState)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 516);
        if (pLocal1->fLastState < 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_StatusCyclerEx, true);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_UpdateQuestStateFlags);
            UNIT* pLocal3 = nullptr;
            if (pArg3 && !UnitGetType(pArg3))
                pLocal3 = pArg3;
            else if (pArg3 && UnitGetType(pArg3) == 1)
            {
                UNIT* pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg3);
                if (pLocal4 && !UnitGetType(pLocal4))
                    pLocal3 = pLocal4;
            }
            if (pLocal3 && UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 539) == 7)
                SUNIT_AttachSound(pLocal3, 65, pLocal3);
        }
    }
}

// 0x0000000140EAA5A0
void ACT2Q5_Callback00_NpcActivate(Object_140EAA5A0* pArg1, Object_140EAA5A0_1* pArg2)
{
    Object_140EAA5A0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 119);
    if (sub_00000001409A5180(pLocal2, 13, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 1);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 127)))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (!pLocal1->n11)
        return;
    if (!pLocal1->n14)
        return;
    int nLocal4 = sub_00000001409A5180(pLocal2, 13, 0);
    int nLocal5 = sub_00000001409A5180(pLocal2, 13, 13);
    if (nLocal4 == 1 && nLocal5 == 0)
        return;
    if (pLocal1->n14 >= 2 && nLocal5 == 0)
        return;
    int nLocal6 = g_00000001499E7900[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 4)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, nLocal6);
}

// 0x0000000140EAA750
static int ACT2Q5_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 13, 0) && !sub_00000001409A5180(pLocal1, 13, 15) || sub_00000001409A5180(pLocal1, 13, 13) || sub_00000001409A5180(pLocal1, 13, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 12);
    return 0;
}

// 0x0000000140EAA800
static int ACT2Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 13, 0) == 1 || sub_00000001409A5180(pLocal1, 13, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 12);
    if (pLocal2 && pLocal2->fState == 1)
        sub_00000001409A5220(pLocal1, 13, 2);
    return 0;
}

// 0x0000000140EAA8B0
void ACT2Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EAA8B0* pArg2)
{
    unsigned short nLocal1 = pArg2->n30;
    if (nLocal1 == 427 || nLocal1 == 424 || nLocal1 == 419 || nLocal1 == 423 || nLocal1 == 422 || nLocal1 == 426 || nLocal1 == 429 || nLocal1 == 425 || nLocal1 == 421 || nLocal1 == 420 || nLocal1 == 428)
    {
        void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
        if (sub_00000001409A5180(pLocal2, 13, 1))
        {
            D2QuestDataStrc* pLocal3 = pArg1;
            if (sub_00000001409A5180(pLocal2, 13, 13))
            {
                pLocal3->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal3, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_StatusCyclerEx, true);
                sub_0000000140DA0740((*(void**)&pLocal3->pGame), 13, 13);
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal3, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 218);
            }
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal3->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 220));
            sub_00000001409A5220(pLocal2, 13, 0);
            sub_00000001409A52B0(pLocal2, 13, 1);
        }
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}

// 0x0000000140EAAA90
static int ACT2Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 12);
        if (!pQuestInfo)
        {
#line 240 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp"
            BC_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        Object_140EAAA90* pLocal3 = (Object_140EAAA90*)(&pQuestInfo->tState);
        int nLocal4 = 0;
        if (pLocal2 == pLocal3->p08)
            nLocal4 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp"
            BC_ASSERT(hPlayerRoom);
            ROOM** pLocal5;
            unsigned int nLocal6;
            RoomGetClientRooms(hPlayerRoom, &pLocal5, (int*)(&nLocal6));
            for (unsigned int nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
            {
                if (pLocal5[(unsigned long long)nLocal7] == pLocal3->p08)
                {
                    nLocal4 = 1;
                    break;
                }
            }
        }
        if (!sub_00000001409A5180(pLocal1, 13, 0) && !sub_00000001409A5180(pLocal1, 13, 1) && nLocal4 != 0)
        {
            sub_00000001409A5220(pLocal1, 13, 13);
            sub_00000001409A5220(pLocal1, 13, 1);
        }
    }
    return 0;
}

// 0x0000000140EAACB0
static int ACT2Q5_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 13, 13))
    {
        void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
        if (!pLocal1)
        {
            return 0;
        }
        int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
        if (nLocal2 == 74)
        {
            SUNIT_AttachSound((UNIT*)pArg2, 58, (UNIT*)pArg2);
        }
    }
    return 0;
}

// 0x0000000140EAAD40
static bool ACT2Q5_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EAAD40_1* pLocal1 = (Object_140EAAD40_1*)(&pArg2->tState);
    if (!pLocal1->n11)
    {
        pLocal1->n11 = 1;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pArg1, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_AttachCompletionSound);
        return false;
    }
    pArg2->nStatusFlags = 0;
    QUESTS_UnitIterate(pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_StatusCyclerEx, 1);
    pLocal1->n10 = 0;
    return true;
}

// 0x0000000140EAADD0
void ACT2Q5_UnitIterate_SetPrimaryGoalDoneInAct(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 12);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 13, 0) == 1 || sub_00000001409A5180(pLocal2, 13, 1) == 1)
        return;
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    if (!pLocal3)
        return;
    int nLocal4 = RoomGetLevelID(pLocal3);
    if (nLocal4 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal4) != true)
        return;
    sub_00000001409A5220(pLocal2, 13, 13);
    sub_00000001409A5220(pLocal2, 13, 1);
}

// 0x0000000140EAAED0
static int ACT2Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 13, 13))
    {
        unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
        if (nLocal1 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)ACT2Q5_UnitIterate_SetPrimaryGoalDoneInAct, 0);
        }
    }
    return 0;
}

// 0x0000000140EAAF50
static int ACT2Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 13, 0) == 1 || sub_00000001409A5180(pLocal1, 13, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 13, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 12, 0);
    return 0;
}

// 0x0000000140EAAFE0
void* ACT2Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140EAAFE0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (pLocal1->bNotIntro)
    {
        QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"killed summoner for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 402);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 403);
        Object_140EAAFE0* pLocal2 = (Object_140EAAFE0*)(&pLocal1->tState);
        if (!pLocal2->n10)
        {
            pLocal2->n10 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT2Q5_Timer_StatusCycler), 3);
        }
        pLocal2->n11 = 0;
        pLocal2->n00 = 1;
        pLocal2->p08 = UnitGetRoom(pArg2->p10);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_SetPrimaryGoalDone);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q5_UnitIterate_SetCompletionFlag);
    }
    return ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)((*(void**)&pLocal1->pGame), 7);
}

