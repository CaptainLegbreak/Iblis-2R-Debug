// Source/D2Game/Quests/a1q1.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2BitBufferStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140DA09B0;
struct Object_140F14AA0;
struct Object_140F14AA0_1;
struct Object_140F14C60;
struct Object_140F14C60_1;
struct Object_140F14F10;
struct Object_140F14F10_1;
struct Object_140F15310;
struct Object_140F15310_1;
struct Object_140F15310_2;
struct Object_140F153A0_1;
struct Object_140F15410;
struct Object_140F15410_1;
struct Object_140F15820;
struct Quest;


typedef void (*Fn_140F14C60)(void*);
struct D2MonsterRegionStrc
{
    int _unk0x00;
    int n04;                                // 0x04
    char _unk0x08[0x2C4];
    int n2CC;                               // 0x2CC
    int n2D0;                               // 0x2D0
};
struct Object_140F14AA0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F14AA0_1
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140F14C60
{
    char _unk0x00[0x86];
    unsigned char n86;                      // 0x86
};
struct Object_140F14C60_1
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
struct Object_140F14F10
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
struct Object_140F14F10_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F15310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1C7];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_140F15310_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F15310_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140F153A0_1
{
    char _unk0x00[0x87];
    unsigned char n87;                  // 0x87
};
struct Object_140F15410
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x2];
    unsigned char n87;                      // 0x87
    int n88;                                // 0x88
};
struct Object_140F15410_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F15820
{
    char _unk0x00[0x85];
    unsigned char n85;                      // 0x85
};

extern int g_00000001499EA1E0[];   // 0x00000001499EA1E0


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void sub_0000000140F14AA0(D2QuestDataStrc* pArg1, Object_140F14AA0* pArg2);
static int sub_0000000140F14B60(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT1Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F14C60_1* pArg2);
void ACT1Q1_Callback00_NpcActivate(Object_140F14F10* pArg1, Object_140F14F10_1* pArg2);
static int ACT1Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
static int ACT1Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140F15310(Object_140F15310* pArg1, Object_140F15310_1* pArg2);
static bool ACT1Q1_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
void ACT1Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F15410_1* pArg2);
void ACT1Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);


// 0x0000000140F12360
void ACT1Q1_SetRespecRewardGranted(D2GameStrc* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    sub_00000001409A5220(pLocal1, 41, 0);
    sub_00000001409A52B0(pLocal1, 41, 1);
    if (sub_00000001409A5180(pLocal1, 41, 15))
        return;
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 30);
    if (!pQuestInfo)
    {
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
        return;
    }
    pQuestInfo->bActive = 0;
    QUESTS_DebugOutput(pArg1, (void*)"deactivated respec quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 215);
}

// 0x0000000140F14AA0
void sub_0000000140F14AA0(D2QuestDataStrc* pArg1, Object_140F14AA0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"), 139);
    if (nLocal2 == 148)
    {
        Object_140F14AA0_1* pLocal3 = (Object_140F14AA0_1*)(&pLocal1->tState);
        if (pLocal3->n86 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
            pLocal3->n86 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

// 0x0000000140F14B60
static int sub_0000000140F14B60(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 1, 0) == 1 || sub_00000001409A5180(pLocal1, 1, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 1);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 1, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal2->fLastState == 1)
                sub_00000001409A5220(pLocal1, 1, 3);
            else
                sub_00000001409A5220(pLocal1, 1, 4);
        }
    }
    return 0;
}

// 0x0000000140F14C60
void ACT1Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F14C60_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F14C60* pLocal2 = (Object_140F14C60*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 148)
    {
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
        if (nLocal4 == 64)
        {
            pLocal2->n86 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 236);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F14B60);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 76 && sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
        {
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 13))
            {
                if (pLocal1->fState != 5)
                {
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 247);
                    (*(Fn_140F14C60*)&pLocal1->pfnStatus)(pLocal1);
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, false);
                }
                ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            }
            sub_00000001409A5220(pLocal5, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal5, pLocal1->nQuestFlag, 1);
            sub_00000001409A5220(pLocal5, pLocal1->n2F4, 13);
            sub_00000001409A5220(pLocal5, pLocal1->n2F4, 1);
            sub_00000001409A5340(pLocal5, pLocal1->nQuestFlag);
            sub_0000000140912830(pArg2->p18, 5, 1, 0);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 262));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140F14F10
void ACT1Q1_Callback00_NpcActivate(Object_140F14F10* pArg1, Object_140F14F10_1* pArg2)
{
    Object_140F14F10* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 279);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 287)) == 1)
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
    int nLocal6 = g_00000001499EA1E0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140F150B0
static int ACT1Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 1, 0) == 1 || sub_00000001409A5180(pLocal1, 1, 1) == 1)
        return 0;
    sub_00000001409A5220((void**)pLocal1, 1, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 1, 0);
    QUESTS_UpdatePlayerFlags((D2GameStrc*)pArg1, (UNIT*)pArg2);
    return 0;
}

// 0x0000000140F15150
static int ACT1Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 1, 13))
        SUNIT_AttachSound(hUnit, 42, hUnit);
    return 0;
}

// 0x0000000140F151B0
void ACT1Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 1, 0) == 1 || sub_00000001409A5180(pLocal1, 1, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    sub_00000001409A5220(pLocal1, 1, 13);
    sub_00000001409A5220(pLocal1, 1, 1);
}

// 0x0000000140F15290
static int ACT1Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 1, 13))
    {
        unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
        if (nLocal1 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)ACT1Q1_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140F15310
int sub_0000000140F15310(Object_140F15310* pArg1, Object_140F15310_1* pArg2)
{
    Object_140F15310* pLocal1 = pArg1;
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 408));
    Object_140F15310_2* pLocal2 = (Object_140F15310_2*)(&pLocal1->n20);
    return ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal2->n00, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 410));
}

// 0x0000000140F153A0
static bool ACT1Q1_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F153A0_1* pLocal1 = (Object_140F153A0_1*)(&pArg2->tState);
    if (pArg2->fState == 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 5, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, 1);
    }
    pLocal1->n87 = 0;
    return true;
}

// 0x0000000140F15410
void ACT1Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F15410_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    Object_140F15410* pLocal2 = (Object_140F15410*)(&pLocal1->tState);
    int nLocal3 = 8;
    D2MonsterRegionStrc* ptRegionStats = MonsterRegion_GetByLevelId((D2MonsterRegionListStrc*)(&((void**)&pArg2->p00->aptMonsterRegions)[0]), nLocal3);
    if (!ptRegionStats)
    {
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"
        D2_ASSERT(ptRegionStats != nullptr);
        return;
    }
    pLocal2->n88 = ptRegionStats->n2CC - ptRegionStats->n2D0;
    if (pArg2->p18)
    {
        int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 455);
        if (!((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal2->n00, nLocal4))
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal2->n00, nLocal4);
    }
    void* pLocal5 = &pArg2->p00->tActs;
    void* pLocal6 = (void*)(unsigned long long)((bool(*)(unsigned char, int))DrlgGetActNum)(pArg2->p00->gameVersion, nLocal3);
    void* pLocal7 = *(void**)sub_0000000140BA3D00(pLocal5, pLocal6);
    unsigned char nLocal8 = pArg2->p00->gameVersion;
    int nLocal9 = DUNGEON_GetNumberOfPopulatedRoomsInLevel(nLocal8, pLocal7, nLocal3);
    if (nLocal9 <= ptRegionStats->n04 && ptRegionStats->n2D0 == ptRegionStats->n2CC)
    {
        QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 466);
        pLocal2->n84 = 1;
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 469);
        ((void**)&pLocal1->apfnCallbacks)[8] = nullptr;
        sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
        sub_0000000140DA09B0(pArg2->p00, (Object_140DA09B0*)(&pLocal2->n00), pLocal1->nQuestFlag, 0);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q1_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q1_UnitIterate_AttachCompletionSound);
        ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)((*(void**)&pLocal1->pGame), 0);
        if (!pLocal2->n87)
        {
            pLocal2->n87 = 1;
            QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT1Q1_Timer_StatusCycler), 8);
        }
        return;
    }
    else if (nLocal9 <= ptRegionStats->n04 && pLocal2->n88 <= 5)
    {
        pLocal1->nStatusFlags = 32;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        return;
    }
    else if (pLocal1->fLastState == 4 && pLocal2->n88 > 5)
    {
        pLocal1->nStatusFlags = 32;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
    }
}

// 0x0000000140F15820
void ACT1Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F15820* pLocal2 = (Object_140F15820*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    int nLocal4 = pArg2->nNewLevelId;
    if (nLocal4 == 8)
    {
        if (!pLocal1->bNotIntro)
            return;
        unsigned char nLocal5 = 0;
        if (pLocal1->fState == 1 || pLocal1->fState == 2)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 561);
            nLocal5 = 1;
        }
        pLocal2->n85 = 1;
        if (pLocal1->fLastState < 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            nLocal5 = 1;
        }
        if (nLocal5)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F14B60);
        return;
    }
    if (nLocal3 == 1)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal6 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal6, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal6, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp", 588);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F14B60);
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F149F0, true);
                ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            }
        }
    }
}

