// Source/D2Game/Quests/a1q6.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 17 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2CoordStrc;
struct Object_140DA0860;
struct Object_140F1D010;
struct Object_140F1D010_1;
struct Object_140F1D1D0;
struct Object_140F1D1D0_1;
struct Object_140F1D4A0;
struct Object_140F1D4A0_1;
struct Object_140F1D4A0_2;
struct Object_140F1DAD0;
struct Object_140F1DAD0_1;
struct Object_140F1DAD0_2;
struct Object_140F1DBF0;
struct Object_140F1DD20;
struct Object_140F1E050;
struct Object_140F1E190;
struct Object_140F1E190_1;
struct Object_140F1E540;
struct Object_140F1E540_1;
struct Quest;


struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct Object_140F1D010
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F1D010_1
{
    char _unk0x00[0x195];
    unsigned char n195;                     // 0x195
};
struct Object_140F1D1D0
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
struct Object_140F1D1D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x8C];
    unsigned char n195;                     // 0x195
};
struct Object_140F1D4A0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F1D4A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F1D4A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct Object_140F1DAD0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1DAD0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140F1DAD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                  // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                 // 0x108
};
struct Object_140F1DBF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct Object_140F1DD20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct Object_140F1E050
{
    char _unk0x00[0x18C];
    int n18C;                               // 0x18C
    char _unk0x190[0x2];
    unsigned short n192;                    // 0x192
};
struct Object_140F1E190
{
    char _unk0x00[0x18C];
    int n18C;                               // 0x18C
    char _unk0x190[0x2];
    short n192;                             // 0x192
    unsigned char n194;                     // 0x194
};
struct Object_140F1E190_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_140F1E540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct Object_140F1E540_1
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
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

extern int g_00000001499EB0E0[];   // 0x00000001499EB0E0
extern int g_00000001499EB418[];   // 0x00000001499EB418
extern int g_00000001499EB438[];   // 0x00000001499EB438


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT1Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F1D010* pArg2);
static int ACT1Q6_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT1Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F1D1D0* pArg2);
void ACT1Q6_Callback00_NpcActivate(Object_140F1D4A0* pArg1, Object_140F1D4A0_1* pArg2);
void ACT1Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
static int ACT1Q6_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q6_Callback10_PlayerLeavesGame(void* pArg1, Object_140F1DAD0_1* pArg2);
static void ACT1Q6_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static int ACT1Q6_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT1Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q6_UnitIterate_CreatePortalToTown(void* pArg1, UNIT* pArg2, void* pArg3);
static unsigned char ACT1Q6_Timer_StatusCycler(D2GameStrc* pArg1, D2QuestDataStrc* pArg2);
bool ACT1Q6_Timer_StateDebug(D2GameStrc* pGame, D2QuestDataStrc* pQuestData);
void ACT1Q6_Callback08_MonsterKilled(Quest* pArg1, Object_140F1E190_1* pArg2);


// 0x0000000140F1D010
void ACT1Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F1D010* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp"), 107);
    if (nLocal2 == 265)
    {
        Object_140F1D010_1* pLocal3 = (Object_140F1D010_1*)(&pLocal1->tState);
        if (pLocal3->n195 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_StatusCyclerEx, true);
            pLocal3->n195 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

// 0x0000000140F1D0D0
static int ACT1Q6_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 0) == 1 || sub_00000001409A5180(pLocal1, 6, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 6);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 6, 2);
        else if (pLocal2->fState == 3)
        {
            if (pLocal2->fLastState == 1)
                sub_00000001409A5220(pLocal1, 6, 3);
            else
                sub_00000001409A5220(pLocal1, 6, 4);
        }
    }
    return 0;
}

// 0x0000000140F1D1D0
void ACT1Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F1D1D0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 164);
    Object_140F1D1D0_1* pLocal5 = (Object_140F1D1D0_1*)(&pLocal1->tState);
    if (nLocal2 == 265)
    {
        if (nLocal3 == 166)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 171);
            pLocal5->n195 = 1;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        else if (nLocal3 == 184)
            QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal5->n00), nLocal4);
        return;
    }
    if (nLocal2 == 155)
    {
        if (nLocal3 == 183)
        {
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            void* pLocal6 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
            if (sub_00000001409A5180(pLocal6, 6, 1))
            {
                if (sub_00000001409A5180(pLocal6, 6, 13))
                {
                    pLocal1->nStatusFlags = 0;
                    QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_StatusCyclerEx, false);
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 193);
                    sub_0000000140DA0740(pLocal1->pGame, 6, 13);
                }
                sub_00000001409A52B0(pLocal6, 6, 1);
                sub_00000001409A5220(pLocal6, 6, 0);
                ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 198));
                ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pLocal1->pGame, pArg2->p18);
            }
        }
        return;
    }
    if (nLocal2 == 148)
    {
        if (nLocal3 == 179)
            QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal5->n84), nLocal4);
        return;
    }
    if (nLocal2 == 150 && nLocal3 == 181)
        QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal5->n108), nLocal4);
}

// 0x0000000140F1D4A0
void ACT1Q6_Callback00_NpcActivate(Object_140F1D4A0* pArg1, Object_140F1D4A0_1* pArg2)
{
    Object_140F1D4A0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 6, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 6, 13);
    int nLocal5 = sub_00000001409A5180(pLocal2, 6, 1);
    short nLocal6 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 233);
    Object_140F1D4A0_2* pLocal7 = (Object_140F1D4A0_2*)(&pLocal1->n20);
    int nLocal8 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 235);
    switch (nLocal6)
    {
    case 265:
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal7->n00, nLocal8))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
        break;
    case 148:
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal7->n84, nLocal8))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
        break;
    case 150:
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal7->n108, nLocal8))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
    }
    if (nLocal5 != 0)
    {
        if (nLocal6 == 265 || nLocal6 == 148 || nLocal6 == 150)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 4);
        else
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 3);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 272)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 4);
        return;
    }
    if (pLocal1->n14 == 1 && nLocal6 == 265 && nLocal3 == 0 && nLocal5 == 0)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, 0);
        return;
    }
    if (!pLocal1->n14)
        return;
    if (nLocal3 == 1 && nLocal4 == 0)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (nLocal3 == 1 && nLocal4 == 1)
        return;
    int nLocal9 = g_00000001499EB0E0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal9 != -1 && (unsigned long long)(long long)nLocal9 < 6)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal6, nLocal9);
}

// 0x0000000140F1D800
void ACT1Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 >= 34 && nLocal3 <= 37 && pLocal1->bNotIntro)
    {
        unsigned char nLocal4 = 0;
        if (pLocal1->fState < 3)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 326);
            nLocal4 = 1;
        }
        if (nLocal3 == 37)
        {
            if (pLocal1->fLastState < 2)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_StatusCyclerEx, true);
                nLocal4 = 1;
            }
        }
        else if (!pLocal1->fLastState)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_StatusCyclerEx, false);
            nLocal4 = 1;
        }
        if (nLocal4)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_UpdateQuestStateFlags);
        QUESTS_DebugOutput((*(void**)&pArg2->ptGame), (void*)"started quest by jumping to level", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 352);
        return;
    }
    if (pLocal1->fState == 4 && nLocal3 == 40)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 358);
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
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 371);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F1DA50
static int ACT1Q6_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 1) && sub_00000001409A5180(pLocal1, 6, 13))
    {
        SUNIT_AttachSound((UNIT*)pArg2, 40, (UNIT*)pArg2);
    }
    return 0;
}

// 0x0000000140F1DAD0
static int ACT1Q6_Callback10_PlayerLeavesGame(void* pArg1, Object_140F1DAD0_1* pArg2)
{
    Object_140F1DAD0* pLocal1 = (Object_140F1DAD0*)pArg1;
    QUESTS_RemovePlayerGUID((Object_140DA0B80*)pLocal1, (Object_140DA0B80_1*)pArg2);
    Object_140F1DAD0_2* pLocal2 = (Object_140F1DAD0_2*)(&pLocal1->n20);
    int nLocal3 = UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 400);
    QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n00), nLocal3);
    QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n84), nLocal3);
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n108), nLocal3);
}

// 0x0000000140F1DB70
static void ACT1Q6_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 6, 13);
    sub_00000001409A5220(pArg3, 6, 1);
    int nLocal1 = pArg1->bDifficultyLevel;
    void* pLocal2 = UnitGetClient((UNIT*)pArg2);
    CLIENTS_UpdateCharacterProgression((D2ClientStrc*)pLocal2, 1, nLocal1);
}

// 0x0000000140F1DBF0
static int ACT1Q6_UnitIterate_SetRewardPending(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 0) == 1 || sub_00000001409A5180(pLocal1, 6, 15) == 1)
        return 0;
    int nLocal3;
    if (pLocal2 && (nLocal3 = RoomGetLevelID(pLocal2)) == 37)
    {
        D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 6);
        Object_140F1DBF0* pLocal5 = (Object_140F1DBF0*)(&pLocal4->tState);
        int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 434);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n00, nLocal6);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n84, nLocal6);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n108, nLocal6);
        ((void(*)(void*, void*, void*))ACT1Q6_SetPrimaryGoalDone)(pArg1, pArg2, pLocal1);
    }
    return 0;
}

// 0x0000000140F1DD20
void ACT1Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 0) == 1 || sub_00000001409A5180(pLocal1, 6, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 6);
    Object_140F1DD20* pLocal5 = (Object_140F1DD20*)(&pLocal4->tState);
    int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 466);
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n00, nLocal6);
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n84, nLocal6);
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n108, nLocal6);
    ((void(*)(void*, void*, void*))ACT1Q6_SetPrimaryGoalDone)(pArg1, pArg2, pLocal1);
}

// 0x0000000140F1DE70
static int ACT1Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 0) == 1 || sub_00000001409A5180(pLocal1, 6, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 6, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 6, 0);
    return 0;
}

// 0x0000000140F1DF00
static int ACT1Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 6, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT1Q6_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140F1DF90
static int ACT1Q6_UnitIterate_CreatePortalToTown(void* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2;
    if (pLocal1 && (nLocal2 = RoomGetLevelID(pLocal1)) == 37)
    {
        D2CoordStrc tLocal3;
        UNITS_GetCoords(pArg2, &tLocal3);
        D2GAME_CreatePortalObject((D2GameStrc*)pArg1, pArg2, pLocal1, tLocal3.nX, tLocal3.nY, 1, nullptr, 59, 0, 0);
        return 1;
    }
    return 0;
}

// 0x0000000140F1E050
static unsigned char ACT1Q6_Timer_StatusCycler(D2GameStrc* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F1E050* pLocal1 = (Object_140F1E050*)(&pArg2->tState);
    ++pLocal1->n192;
    if (pLocal1->n192 == 10)
    {
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, SUNIT_GetServerUnit(pArg1, 1, pLocal1->n18C), (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_CreatePortalToTown);
        return 0;
    }
    if (pLocal1->n192 == 12)
    {
        if (pArg2->fLastState != 3 && pArg2->fLastState != 13)
        {
            pArg2->nStatusFlags = 0;
            QUESTS_UnitIterate(pArg2, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_StatusCyclerEx, true);
        }
        return 1;
    }
    return 0;
}

// 0x0000000140F1E140
bool ACT1Q6_Timer_StateDebug(D2GameStrc* pGame, D2QuestDataStrc* pQuestData)
{
    if (!pQuestData->fState)
    {
        QUESTS_StateDebug(pQuestData, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 557);
    }

    return true;
}

// 0x0000000140F1E190
void ACT1Q6_Callback08_MonsterKilled(Quest* pArg1, Object_140F1E190_1* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140F1E190* pLocal2 = (Object_140F1E190*)(&pLocal1->n20);
    pLocal1->ap270[2] = nullptr;
    if (pLocal1->active)
    {
        if (pArg2->p18 && !sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18), 6, 0) && !sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18), 6, 1))
        {
            void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, pArg2->p18);
            void* pLocal4 = pArg2->p18;
            D2GameStrc* pLocal5 = pLocal1->p08;
            ((void(*)(void*, void*, void*))ACT1Q6_SetPrimaryGoalDone)(pLocal5, pLocal4, pLocal3);
            int nLocal7;
            int nLocal8;
            for (int nLocal6 = 0; nLocal6 < 2; ++nLocal6)
            {
                nLocal8 = sub_0000000140A3ED60(((void*(*)(void*))QUESTS_GetGlobalSeed)(pLocal1->p08), 7);
                UnitSetTickCount(pArg2->p10, g_00000001499EB418[nLocal8]);
                ((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pLocal1->p08, pArg2->p10, 2, &nLocal7, nullptr, -1, 0);
            }
            nLocal8 = sub_0000000140A3ED60(((void*(*)(void*))QUESTS_GetGlobalSeed)(pLocal1->p08), 7);
            UnitSetTickCount(pArg2->p10, g_00000001499EB438[nLocal8]);
            ((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pLocal1->p08, pArg2->p10, 2, &nLocal7, nullptr, -1, 0);
            UnitSetTickCount(pArg2->p10, 0);
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_SetRewardPending);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_SetCompletionFlag);
    }
    pLocal2->n18C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 625);
    pLocal2->n192 = 1;
    if (pLocal1->active)
    {
        QUESTS_CreateTimer(pLocal1, (void*)ACT1Q6_Timer_StatusCycler, 1);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->p08, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q6_UnitIterate_AttachCompletionSound);
    }
    pLocal2->n194 = 1;
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)((D2QuestDataStrc*)pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 635);
    pLocal1->ap270[10] = (void*)((int(*)(void*, void*))ACT1Q6_Callback10_PlayerLeavesGame);
    pLocal1->ap270[8] = nullptr;
}

// 0x0000000140F1E540
bool ACT1Q6_ActiveFilterCallback(Object_140F1E540_1* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    int nLocal1 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 645);
    Object_140F1E540* pLocal2 = (Object_140F1E540*)(&pArg1->n20);
    if (nArg2 == 265)
    {
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal2->n00, nLocal1))
            return true;
        if (sub_00000001409A5180(pArg4, 6, 0) == 1)
            return false;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 6, 1))
            return true;
        return false;
    }
    else if (nArg2 == 155)
    {
        if (sub_00000001409A5180(pArg4, 6, 0) == 1)
            return false;
        if (sub_00000001409A5180(pArg4, 6, 1) == 1)
            return true;
        return false;
    }
    else if (nArg2 == 148)
    {
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal2->n84, nLocal1))
            return true;
        return false;
    }
    else if (nArg2 == 150)
    {
        if (((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal2->n108, nLocal1))
            return true;
        return false;
    }
    return false;
}

