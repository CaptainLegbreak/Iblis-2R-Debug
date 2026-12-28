// Source/D2Game/Quests/a5q1.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2BitBufferStrc;
struct D2MapAIStrc;
struct Object_140DA0860;
struct Object_140E0BB60;
struct Object_140E0BB60_2;
struct Object_140E0BB60_3;
struct Object_140E0BB60_5;
struct Object_140E0EC40;
struct Object_140E0EC40_1;
struct Object_140E0EE20;
struct Object_140E0EE20_1;
struct Object_140E0F030;
struct Object_140E0F030_1;
struct Object_140E0F1A0;
struct Object_140E0F1A0_1;
struct Object_140E0F200;
struct Object_140E0F5D0;
struct Object_140E0F5D0_1;
struct Object_140E1CC10;
struct Object_140E1CFE0_Arg2;
struct Object_140E1D5D0;
struct Object_140E1D750;


typedef void (*Fn_140E0EE20)(void*);
struct Object_140E0BB60
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140E0BB60_2
{
    Object_140E0BB60_5* p00;            // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x1];
    unsigned char n1D;                  // 0x1D
    char _unk0x1E[0x1];
    unsigned char n1F;                  // 0x1F
};
struct Object_140E0BB60_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140E0BB60_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E0EC40
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E0EC40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xD];
    unsigned char n1E;                      // 0x1E
};
struct Object_140E0EE20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xD];
    unsigned char n1E;                      // 0x1E
};
struct Object_140E0EE20_1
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
struct Object_140E0F030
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
struct Object_140E0F030_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E0F1A0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140E0F1A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140E0F200
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct Object_140E0F5D0
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140E0F5D0_1
{
    char _unk0x00[0x8];
    ROOM* p08;                              // 0x08
};
struct Object_140E1CC10
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140E1CFE0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_140E1D5D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_140E1D750
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

extern int g_00000001499DD540[];   // 0x00000001499DD540


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT5Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E0EC40* pArg2);
static int ACT5Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT5Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E0EE20_1* pArg2);
void ACT5Q1_Callback00_NpcActivate(Object_140E0F030* pArg1, Object_140E0F030_1* pArg2);
int sub_0000000140E0F1A0(void* pArg1, Object_140E0F1A0_1* pArg2);
static int ACT5Q1_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT5Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q1_UnitIterate_SetCompletionFlag(void* pArg1, UNIT* pArg2, void* pArg3);
static int ACT5Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
void ACT5Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E0F5D0* pArg2);
void ACT5Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void* sub_0000000140E1CC10(Object_140E1CC10* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5);
void* sub_0000000140E1D5D0(Object_140E1D5D0* pArg1, int nArg2, void* pArg3, int* pArg4);


// 0x0000000140E0BB60
void sub_0000000140E0BB60(Object_140E0BB60* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 31);
    if (pLocal1)
    {
        Object_140E0BB60_2* pLocal2 = (Object_140E0BB60_2*)(&pLocal1->tState);
        if (!pLocal2->n1D)
        {
            Object_140E0BB60_3 tLocal3;
            tLocal3.n00 = pArg1->n28;
            tLocal3.n04 = pArg1->n2C;
            void* pLocal4;
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1->p00, pArg1->p10, &tLocal3, 2, 256, &pLocal4, 16, 100);
            if (pLocal4)
            {
                UNIT* pLocal5 = (UNIT*)D2GAME_SpawnMonster(pArg1->p00, pLocal4, tLocal3.n00, tLocal3.n04, 511, 1, 5, 0);
                if (pLocal5)
                {
                    pLocal2->n1D = 1;
                    pLocal2->n18 = UnitGetIdEx(pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 756);
                    pLocal5->dwFlags |= 0x3000000;
                    if (pLocal2->p00 && pLocal2->p00->p08 && !pLocal2->n1F)
                    {
                        void* pLocal6 = AIGENERAL_GetMapAiFromUnit(pLocal5);
                        sub_0000000140B3BAC0((void**)(&pLocal2->p00), (void**)pLocal6);
                        pLocal2->n1F = 1;
                    }
                }
            }
        }
    }
}

// 0x0000000140E0EC40
void ACT5Q1_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140E0EC40* pArg2)
{
    if (((unsigned short(*)(void*, void*, int))UnitGetClassEx)(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 150) == 511)
    {
        D2QuestDataStrc* pLocal1 = pArg1;
        Object_140E0EC40_1* pLocal2 = (Object_140E0EC40_1*)(&pLocal1->tState);
        if (pLocal2->n10 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_StatusCyclerEx, true);
            pLocal2->n10 = 0;
        }
        if (pLocal2->n1E == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_StatusCyclerEx, true);
            pLocal2->n1E = 0;
        }
    }
}

// 0x0000000140E0ED20
static int ACT5Q1_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 35, 0) == 1 || sub_00000001409A5180(pLocal1, 35, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 31);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 35, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal2->fLastState == 2)
                sub_00000001409A5220(pLocal1, 35, 4);
            else
                sub_00000001409A5220(pLocal1, 35, 3);
        }
    }
    return 0;
}

// 0x0000000140E0EE20
void ACT5Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E0EE20_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E0EE20* pLocal2 = (Object_140E0EE20*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 511)
    {
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
        if (nLocal4 == 0x4E6D)
        {
            pLocal2->n10 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 221);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 0x4E7A && sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
        {
            pLocal2->n1E = 1;
            sub_00000001409A5340(pLocal5, pLocal1->nQuestFlag);
            sub_00000001409A5220(pLocal5, pLocal1->nQuestFlag, 5);
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 13) && pLocal1->fState != 5)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 236);
                (*(Fn_140E0EE20*)&pLocal1->pfnStatus)(pLocal1);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_StatusCyclerEx, true);
            }
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 242));
        }
    }
}

// 0x0000000140E0F030
void ACT5Q1_Callback00_NpcActivate(Object_140E0F030* pArg1, Object_140E0F030_1* pArg2)
{
    Object_140E0F030* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 258);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        if (!sub_00000001409A5180(pLocal2, pLocal1->n2F0, 5))
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal6 = g_00000001499DD540[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140E0F1A0
int sub_0000000140E0F1A0(void* pArg1, Object_140E0F1A0_1* pArg2)
{
    Object_140E0F1A0* pLocal1 = (Object_140E0F1A0*)pArg1;
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 300));
}

// 0x0000000140E0F200
static int ACT5Q1_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2 && !sub_00000001409A5180(pLocal1, 35, 0))
    {
        D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 31);
        Object_140E0F200* pLocal4 = (Object_140E0F200*)(&pLocal3->tState);
        unsigned char nLocal5 = 0;
        if (pLocal2 == pLocal4->p08)
            nLocal5 = 1;
        else
        {
            ROOM** pLocal6;
            unsigned int nLocal7;
            RoomGetClientRooms(pLocal2, &pLocal6, (int*)(&nLocal7));
            for (unsigned int nLocal8 = 0; nLocal8 < nLocal7; ++nLocal8)
            {
                if (pLocal6[(unsigned long long)nLocal8] == pLocal4->p08)
                {
                    nLocal5 = 1;
                    break;
                }
            }
        }
        if (nLocal5)
        {
            sub_00000001409A5220(pLocal1, 35, 1);
            sub_00000001409A5220(pLocal1, 35, 13);
        }
    }
    return 0;
}

// 0x0000000140E0F330
void ACT5Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 35, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 35, 1) == 1 || sub_00000001409A5180((void**)pLocal1, 35, 13) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != 4)
    {
        return;
    }
    sub_00000001409A5220((void**)pLocal1, 35, 1);
    sub_00000001409A5220((void**)pLocal1, 35, 13);
}

// 0x0000000140E0F430
static int ACT5Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 35, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT5Q1_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140E0F4C0
static int ACT5Q1_UnitIterate_SetCompletionFlag(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 35, 0) == 1 || sub_00000001409A5180(pLocal1, 35, 1) == 1 || sub_00000001409A5180(pLocal1, 35, 13) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 35, 14);
    sub_0000000140DA0410(pArg2, 31, 0);
    return 0;
}

// 0x0000000140E0F570
static int ACT5Q1_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 35, 13))
        SUNIT_AttachSound(hUnit, 87, hUnit);
    return 0;
}

// 0x0000000140E0F5D0
void ACT5Q1_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140E0F5D0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2->p10);
    if (pLocal2)
    {
        Object_140E0F5D0_1* pLocal3 = (Object_140E0F5D0_1*)(&pLocal1->tState);
        pLocal3->p08 = pLocal2;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_SetRewardPending);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_AttachCompletionSound);
        sub_0000000140DA0740(pLocal1->pGame, 35, 13);
        QUESTS_TriggerFX((D2GameStrc*)(pLocal1->pGame), 15);
        if (pLocal1->fLastState < 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_StatusCyclerEx, true);
        }
    }
}

// 0x0000000140E0F720
void ACT5Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 >= 110 && nLocal3 <= 112)
    {
        if (pLocal1->bNotIntro)
        {
            unsigned char nLocal4 = 0;
            if (pLocal1->fState == 1 || pLocal1->fState == 2)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 494);
                nLocal4 = 1;
            }
            if (nLocal4)
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_UpdateQuestStateFlags);
        }
        return;
    }
    if (nLocal2 == 109)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp", 515);
            if (!pLocal1->fLastState)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_StatusCyclerEx, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q1_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140E1CC10
void* sub_0000000140E1CC10(Object_140E1CC10* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(sub_0000000140CFE060(pArg4));
    void* pLocal1 = &pArg1->n08;
    sub_0000000140E1CFE0(pLocal1, *(Object_140E1CFE0_Arg2*)sub_0000000140E1D4D0(sub_0000000140E1D540(pArg5)));
    if (0)
        sub_0000000140CFC090(pArg4);
    if (0)
        sub_0000000140E1D340(pArg5);
    return pArg1;
}

// 0x0000000140E1D5D0
void* sub_0000000140E1D5D0(Object_140E1D5D0* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = *pArg4;
    return pArg1;
}

// 0x0000000140E1D750
void* sub_0000000140E1D750(Object_140E1D750* pArg1, unsigned char* pArg2)
{
    pArg1->n01 = 1;
    unsigned char* pLocal1 = (unsigned char*)operator new(1, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}

