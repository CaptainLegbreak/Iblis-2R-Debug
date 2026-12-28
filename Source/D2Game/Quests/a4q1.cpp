// Source/D2Game/Quests/a4q1.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "bc/assert.h"
#include "D2Game/QuestsPrivate.h"


struct D2BitBufferStrc;
struct Object_1409F7650_1;
struct Object_140DA0860;
struct Object_140F283A0;
struct Object_140F283A0_1;
struct Object_140F286E0;
struct Object_140F286E0_1;
struct Object_140F28B30;
struct Object_140F28B30_1;
struct Object_140F28B90;
struct Object_140F28D90;
struct Object_140F28F80;
struct Object_140F28F80_1;
struct Object_140F29190;
struct Object_140F29300;
struct Object_140F29300_1;
struct Quest;


typedef void (*Fn_140F283A0)(void*);
struct Object_140F283A0
{
    char _unk0x00[0xF];
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
};
struct Object_140F283A0_1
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
struct Object_140F286E0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140F286E0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F28B30
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140F28B30_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F28B90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x1];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                      // 0x10
};
struct Object_140F28D90
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F28F80
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x8];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    UNIT* p18;                          // 0x18
};
struct Object_140F28F80_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
    void* p18;                              // 0x18
};
struct Object_140F29190
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_140F29300
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F29300_1
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};

extern int g_00000001499EC348[];   // 0x00000001499EC348


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT4Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F283A0_1* pArg2);
void ACT4Q1_Callback00_NpcActivate(Object_140F286E0* pArg1, Object_140F286E0_1* pArg2);
static int ACT4Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
int ACT4Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
static int ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
int sub_0000000140F28B30(void* pArg1, Object_140F28B30_1* pArg2);
static bool ACT4Q1_SpawnIzualGhost(D2GameStrc* pArg1, D2QuestDataStrc* pArg2);
static int ACT4Q1_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT4Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F28F80_1* pArg2);
void ACT4Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT4Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F29300* pArg2);


// 0x0000000140F283A0
void ACT4Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F283A0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F283A0* pLocal2 = (Object_140F283A0*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
    if (nLocal3 == 367)
    {
        if (nLocal4 == 670)
        {
            pLocal2->n11 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 184);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        else if (nLocal4 == 676 && sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1))
        {
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 13))
            {
                if (pLocal1->fState != 5)
                {
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 194);
                    (*(Fn_140F283A0*)&pLocal1->pfnStatus)(pLocal1);
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_StatusCyclerEx, false);
                }
                ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
                sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
            }
            sub_00000001409A5220(pLocal5, pLocal1->nQuestFlag, 0);
            sub_00000001409A52B0(pLocal5, pLocal1->nQuestFlag, 1);
            sub_00000001409A5340(pLocal5, pLocal1->nQuestFlag);
            sub_0000000140912830(pArg2->p18, 5, 2, 0);
            ((void(*)(void*, int))sub_0000000140D9F2B0)(pArg2->p18, 22);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 207));
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        return;
    }
    if (nLocal3 == 406 && nLocal4 == 675)
    {
        if (!pLocal2->n0F)
            pLocal2->n13 = 0;
        pLocal2->n12 = 1;
        pLocal2->n0F = 1;
        sub_00000001409A5220(pLocal5, pLocal1->nQuestFlag, 5);
        if (pLocal1->fLastState != 4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_StatusCyclerEx, true);
        }
    }
}

// 0x0000000140F286E0
void ACT4Q1_Callback00_NpcActivate(Object_140F286E0* pArg1, Object_140F286E0_1* pArg2)
{
    Object_140F286E0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 244);
    if (nLocal5 == 406 && !sub_00000001409A5180(pLocal2, pLocal1->n2F0, 5))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 258)) == 1)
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
    int nLocal6 = g_00000001499EC348[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 6)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140F288D0
static int ACT4Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 25, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 25, 1) == 1)
    {
        return 0;
    }
    sub_00000001409A5220(pLocal1, 25, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 22, 0);
    return 0;
}

// 0x0000000140F28960
int ACT4Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 25, 13))
        SUNIT_AttachSound(hUnit, 81, hUnit);
    return 0;
}

// 0x0000000140F289C0
void ACT4Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 25, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 25, 1))
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)((ROOM*)pLocal2));
    if (!nLocal3 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != 3)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 25, 13);
    sub_00000001409A5220((void**)pLocal1, 25, 1);
    sub_00000001409A5340(pLocal1, 25);
}

// 0x0000000140F28AB0
static int ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2), 25, 13))
    {
        unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
        if (nLocal1 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)((void(*)(void*, void*, void*))ACT4Q1_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140F28B30
int sub_0000000140F28B30(void* pArg1, Object_140F28B30_1* pArg2)
{
    Object_140F28B30* pLocal1 = (Object_140F28B30*)pArg1;
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 366));
}

// 0x0000000140F28B90
static bool ACT4Q1_SpawnIzualGhost(D2GameStrc* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F28B90* pLocal1 = (Object_140F28B90*)(&pArg2->tState);
    if (pArg2->fState == 4 && pArg2->fLastState != 4 && pArg2->fLastState != 13)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_StatusCyclerEx, true);
    }
    if (pLocal1->n10)
    {
        pLocal1->n10 = 0;
        int nLocal2 = pLocal1->n08;
        int nLocal3 = pLocal1->n04;
        void* pLocal4 = &pArg1->tActs;
        void* pLocal5 = *(void**)sub_0000000140BA3D00(pLocal4, (void*)3);
        void* pLocal6 = sub_000000014090BC00(pLocal5, nLocal3, nLocal2);
        if (pLocal6)
        {
            void* pLocal7 = D2GAME_SpawnMonster(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, -1, 0);
            if (!pLocal7)
            {
                pLocal7 = D2GAME_SpawnMonster(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, 3, 0);
                if (!pLocal7)
                    D2GAME_SpawnMonster(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, 5, 0);
            }
        }
    }
    pLocal1->n0D = 0;
    return true;
}

// 0x0000000140F28D90
static int ACT4Q1_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 22);
    if (!pQuestInfo)
    {
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp"
        BC_ASSERT(pQuestInfo != nullptr);
        return 0;
    }
    Object_140F28D90* pLocal2 = (Object_140F28D90*)(&pQuestInfo->tState);
    UNIT* pLocal3 = pLocal2->p18;
    ROOM* pLocal4 = UnitGetRoom(pLocal3);
    if (pLocal1)
    {
        int nLocal5 = 0;
        if (pLocal1 == pLocal4)
            nLocal5 = 1;
        else
        {
            ROOM* hPlayerRoom = UnitGetRoom(pArg2);
#line 434 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp"
            BC_ASSERT(hPlayerRoom);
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
        if (!sub_00000001409A5180(pLocal9, 25, 0) && !sub_00000001409A5180(pLocal9, 25, 1) && nLocal5 != 0)
        {
            sub_00000001409A5220(pLocal9, 25, 13);
            sub_00000001409A5220(pLocal9, 25, 1);
        }
    }
    return 0;
}

// 0x0000000140F28F80
void ACT4Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F28F80_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F28F80* pLocal2 = (Object_140F28F80*)(&pLocal1->tState);
    QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 468);
    ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 470);
    ((void**)&pLocal1->apfnCallbacks)[8] = nullptr;
    pLocal2->p18 = pArg2->p10;
    if (pLocal1->bNotIntro)
    {
        if (pArg2->p18)
        {
            void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
            if (!sub_00000001409A5180(pLocal3, 25, 0) && !sub_00000001409A5180(pLocal3, 25, 1))
            {
                sub_00000001409A5220(pLocal3, 25, 13);
                sub_00000001409A5220(pLocal3, 25, 1);
                sub_00000001409A5340(pLocal3, pLocal1->nQuestFlag);
            }
        }
        pLocal2->n10 = 1;
        ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pArg2->p10, (Object_1409F7650_1*)(&pLocal2->n04));
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_SetRewardPending);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_SetCompletionFlag);
    }
    if (!pLocal2->n0D)
    {
        pLocal2->n0D = 1;
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT4Q1_SpawnIzualGhost), 3);
    }
}

// 0x0000000140F29190
void ACT4Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F29190* pLocal2 = (Object_140F29190*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    if (nLocal3 == 103)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4;
            int nLocal5;
            if ((nLocal5 = pLocal1->nQuestFlag, (pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer)), sub_00000001409A5180(pLocal4, nLocal5, 0))) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 521);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_UpdateQuestStateFlags);
            if (!pLocal1->fLastState)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_StatusCyclerEx, false);
            }
        }
    }
    int nLocal6;
    if (nLocal3 == 105 && pLocal1->fLastState >= 4 && !pLocal2->n13 && (nLocal6 = sub_0000000140BE2440((*(void**)&pArg2->ptGame), 105)) == 0)
    {
        sub_0000000140F25DA0((*(void**)&pArg2->ptGame));
        pLocal2->n13 = 1;
    }
}

// 0x0000000140F29300
void ACT4Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F29300* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp"), 553);
    if (nLocal2 == 367)
    {
        Object_140F29300_1* pLocal3 = (Object_140F29300_1*)(&pLocal1->tState);
        if (pLocal3->n11 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT4Q1_UnitIterate_StatusCyclerEx, true);
            pLocal3->n11 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

