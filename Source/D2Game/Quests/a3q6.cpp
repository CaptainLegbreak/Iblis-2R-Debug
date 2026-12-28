// Source/D2Game/Quests/a3q6.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2R/Records.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act3Quest6StateStrc;
struct D2MapAIStrc;
struct D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage;
struct D2QuestDataStrc_ACT3Q6_UnitIterate_SetPrimaryGoalDone;
struct D2QuestDataStrc_ACT3Q6_Callback08_MonsterKilled;
struct Frame_140F3D690_1;
struct Game;
struct Object_140F31C60;
struct Object_140F31C60_1;
struct Object_140F31C60_2;
struct Object_140F32640;
struct Object_140F32640_1;
struct Object_140F32720;
struct Object_140F32720_1;
struct Object_140F3D690;
struct Object_140F3D810;
struct Object_140F3D810_1;
struct Object_140F3D9C0;
struct Object_140F3D9C0_1;
struct Object_140F3DE40;
struct Object_140F3E0E0_1;
struct Quest;
struct Unit;


struct D2Act3Quest6StateStrc
{
    unsigned char bTimer;                   // 0x000
    unsigned char bBridge;                  // 0x001
    char _unk0x002[0x2];
    int nBridgeGUID;                        // 0x004
    char _unk0x008[0x4];
    int nBridgeMode;                        // 0x00C
    char _unk0x010[0x4];
    int nItems;                             // 0x014
    unsigned char bDropped;                 // 0x018
    char _unk0x019[0x3];
    int nPlayers;                           // 0x01C
};
struct D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage
{
    char _unk0x00[0x1C];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x6];
    unsigned char n23;                      // 0x23
    char _unk0x24[0x1C4];
    unsigned char n1E8;                     // 0x1E8
};
struct D2QuestDataStrc_ACT3Q6_UnitIterate_SetPrimaryGoalDone
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct D2QuestDataStrc_ACT3Q6_Callback08_MonsterKilled
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
    char _unk0x021[0x1B];
    int nPlayers;                           // 0x03C
    char _unk0x040[0x230];
    void* apfnCallbacks[15];                // 0x270
};
struct Frame_140F3D690_1
{
    void* pLocal1;
    Object_140F3D690* pLocal3;
    void* pLocal2;
};
struct Object_140F31C60
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140F31C60_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    Object_140F31C60_2* p28;                // 0x28
    char _unk0x30[0x4];
    int n34;                                // 0x34
    unsigned char n38;                      // 0x38
};
struct Object_140F31C60_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140F32640
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140F32640_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_140F32720
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    ROOM* p10;                              // 0x10
};
struct Object_140F32720_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_140F3D690
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_140F3D810
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140F3D810_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F3D9C0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F3D9C0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140F3DE40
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
struct Object_140F3E0E0_1
{
    unsigned char n00;                  // 0x00
};

extern int g_00000001499EF310[];   // 0x00000001499EF310


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static void ACT3Q6_SetCompletionStates(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q6_UnitIterate_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT3Q6_Callback00_NpcActivate(Object_140F3D810* pArg1, Object_140F3D810_1* pArg2);
static void ACT3Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F3D9C0* pArg2);
void ACT3Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT3Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F3DE40* pArg2);
static bool ACT3Q6_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
static int ACT3Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q6_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3);
void ACT3Q6_Callback08_MonsterKilled(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);


// 0x0000000140F31C60
void sub_0000000140F31C60(Object_140F31C60* pArg1)
{
    if (((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArg1->p00, 22, 13))
        return;
    else
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
        Object_140F31C60_1* pLocal2 = (Object_140F31C60_1*)(&pLocal1->tState);
        UNIT* pLocal3 = nullptr;
        if (pLocal2->n20)
        {
            pLocal3 = (UNIT*)((void*(*)(D2GameStrc*, int, int))SUNIT_GetServerUnit)((D2GameStrc*)pArg1->p00, 1, pLocal2->n34);
            if (pLocal3 && UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 824) == 297)
                return;
        }
        pLocal3 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 297, 1, -1, 0);
        if (!pLocal3)
            pLocal3 = (UNIT*)((void*(*)(void*, void*, int, int, int, int, int, unsigned short))D2GAME_SpawnMonster)(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 297, 1, 3, 0);
        if (!pLocal3)
        {
            pLocal2->n20 = 0;
            return;
        }
        pLocal2->n20 = 1;
        pLocal2->n34 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 843);
        if (pLocal3 && pLocal2->p28 && pLocal2->p28->p08 && !pLocal2->n38)
        {
            void* pLocal4 = AIGENERAL_GetMapAiFromUnit(pLocal3);
            sub_0000000140B3BAC0(&pLocal2->p28, pLocal4);
            pLocal2->n38 = 1;
        }
    }
}

// 0x0000000140F32640
void sub_0000000140F32640(Object_140F32640* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
    if (pLocal1)
    {
        Object_140F32640_1* pLocal2 = (Object_140F32640_1*)(&pLocal1->tState);
        pLocal2->n02 = 1;
        pLocal2->n08 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 680);
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, pLocal2->n10);
        if (pLocal2->n10 != 2)
            ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((Game*)pArg1->p00, (Unit*)pArg1->p08, 7, pArg1->p00->nFrame + 20, 0, 0, 0);
    }
}

// 0x0000000140F32720
void sub_0000000140F32720(Object_140F32720* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 20);
    if (RoomGetLevelID(pArg1->p10) == 104)
    {
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
        return;
    }
    if (pLocal1)
    {
        Object_140F32720_1* pLocal2 = (Object_140F32720_1*)(&pLocal1->tState);
        pLocal2->n01 = 1;
        pLocal2->n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 704);
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, pLocal2->n0C);
    }
}

// 0x0000000140F3D600
static void ACT3Q6_SetCompletionStates(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 22, 13);
    sub_00000001409A5220(pArg3, 22, 0);
    sub_00000001409A5220(pArg3, 22, 11);
    int nLocal1 = pArg1->bDifficultyLevel;
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    CLIENTS_UpdateCharacterProgression(pLocal2, 3, nLocal1);
}

// 0x0000000140F3D690
static int ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill(void* pArg1, void* pArg2, void* pArg3)
{
    Frame_140F3D690_1 tFrame1;
    tFrame1.pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    tFrame1.pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (tFrame1.pLocal2 && !sub_00000001409A5180((void**)tFrame1.pLocal1, 22, 0) && RoomGetLevelID((ROOM*)(tFrame1.pLocal2)) == 102)
    {
        tFrame1.pLocal3 = (Object_140F3D690*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 20);
        if (!sub_00000001409A5180((void**)tFrame1.pLocal1, 22, 11))
        {
            ACT3Q6_SetCompletionStates((D2GameStrc*)pArg1, (UNIT*)pArg2, tFrame1.pLocal1);
            ++tFrame1.pLocal3->n3C;
        }
    }
    return 0;
}

// 0x0000000140F3D760
static int ACT3Q6_UnitIterate_StatusCyclerEx(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 22, 0) && !sub_00000001409A5180(pLocal1, 22, 15) || sub_00000001409A5180(pLocal1, 22, 13) || sub_00000001409A5180(pLocal1, 22, 14))
        QUESTS_StatusCyclerEx(pArg1, pArg2, 20);
    return 0;
}

// 0x0000000140F3D810
void ACT3Q6_Callback00_NpcActivate(Object_140F3D810* pArg1, Object_140F3D810_1* pArg2)
{
    Object_140F3D810* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 22, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 22, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 250);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 11))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal3 == 1)
    {
        if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 260)) == 1)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    if (pLocal1->n14 >= 6)
    {
        if (nLocal4 == 1)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    int nLocal6 = g_00000001499EF310[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140F3D9C0
static void ACT3Q6_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F3D9C0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"), 291);
    if (nLocal2 == 255)
    {
        Object_140F3D9C0_1* pLocal3 = (Object_140F3D9C0_1*)(&pLocal1->tState);
        if (pLocal3->n03 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, true);
            pLocal3->n03 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        }
    }
}

// 0x0000000140F3DA80
void ACT3Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal2 == 75)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState > 1 && pLocal1->fState <= 3)
        {
            void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 11) == 1)
                return;
            if (pLocal1->fLastState < 3)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, false);
            }
            if (((int(*)(void*, int, int))sub_0000000140D9DFB0)((*(void**)&pArg2->ptGame), 17, 13) == 1)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 334);
            else
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 338);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_UpdateQuestStateFlags);
        }
    }
    if (nLocal3 >= 98 && pLocal1->bNotIntro && !pLocal1->fState)
    {
        pLocal1->fState = 1;
        ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT3Q6_Callback02_NpcDeactivate;
    }
    if (nLocal3 == 100)
    {
        int nLocal5 = 0;
        if (pLocal1->fLastState == 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, true);
            nLocal5 = 1;
        }
        else if (!pLocal1->fLastState)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, true);
            nLocal5 = 1;
        }
        if (pLocal1->fState == 1)
        {
            if (((int(*)(void*, int, int))sub_0000000140D9DFB0)((*(void**)&pArg2->ptGame), 17, 13) == 1)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 370);
            else
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 374);
            nLocal5 = 1;
        }
        if (nLocal5 != 0)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_UpdateQuestStateFlags);
        return;
    }
    if (nLocal3 == 102)
    {
        if (pLocal1->fLastState != 4)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, true);
        }
        if (pLocal1->fState != 4 && pLocal1->fState != 5)
        {
            if (((int(*)(void*, int, int))sub_0000000140D9DFB0)((*(void**)&pArg2->ptGame), 17, 13) == 1)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 394);
            else
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 398);
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_UpdateQuestStateFlags);
    }
}

// 0x0000000140F3DE40
void ACT3Q6_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F3DE40* pArg2)
{
    D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage* pLocal1 = ((D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage*)pArg1);
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (!sub_00000001409A5180(pLocal4, 22, 11) && sub_00000001409A5180(pLocal4, 22, 0))
        return;
    if (nLocal2 == 255 && nLocal3 == 628)
    {
        if (((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArg2->p00, 17, 13) == 1)
            ((void(*)(D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 427);
        else
            ((void(*)(D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 431);
        pLocal1->n23 = 1;
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
    }
    if (nLocal3 == 658 || nLocal3 == 657 || nLocal3 == 659 || nLocal3 == 660 || nLocal3 == 661 || nLocal3 == 662 || nLocal3 == 663)
    {
        if (sub_00000001409A5180(pLocal4, 22, 11))
        {
            if (sub_00000001409A5180(pLocal4, 22, 13))
            {
                pLocal1->nStatusFlags = 0;
                ((void(*)(D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage*, int, UNIT*, int (*)(D2GameStrc*, UNIT*, void*), bool))QUESTS_UnitIterate)(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, false);
                ((void(*)(D2QuestDataStrc_ACT3Q6_Callback11_ScrollMessage*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 445);
            }
            sub_00000001409A52B0(pLocal4, 22, 11);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 448));
        }
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}

// 0x0000000140F3E0E0
static bool ACT3Q6_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F3E0E0_1* pLocal1 = (Object_140F3E0E0_1*)(&pArg2->tState);
    if (pArg2->fLastState != 4)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 4, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n00 = 0;
    return true;
}

// 0x0000000140F3E150
void ACT3Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 22, 0) == 1)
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
    if (DrlgGetActNum(nLocal4, nLocal3) != 2)
    {
        return;
    }
    ACT3Q6_SetCompletionStates(pArg1, (UNIT*)pArg2, pLocal1);
    D2QuestDataStrc_ACT3Q6_UnitIterate_SetPrimaryGoalDone* pLocal5 = (D2QuestDataStrc_ACT3Q6_UnitIterate_SetPrimaryGoalDone*)((D2QuestDataStrc_ACT3Q6_UnitIterate_SetPrimaryGoalDone*)QUESTS_GetQuestData(pArg1, 20));
    if (pLocal5)
    {
        ++pLocal5->n3C;
    }
}

// 0x0000000140F3E230
static int ACT3Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 22, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT3Q6_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140F3E2C0
static int ACT3Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 22, 0) == 1 || sub_00000001409A5180(pLocal1, 22, 11) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 22, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 20, 0);
    return 0;
}

// 0x0000000140F3E350
static int ACT3Q6_UnitIterate_AttachCompletionSound(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 22, 13))
    {
        SUNIT_AttachSound((UNIT*)pArg2, 73, (UNIT*)pArg2);
    }
    return 0;
}

// 0x0000000140F3E3B0
void ACT3Q6_Callback08_MonsterKilled(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc_ACT3Q6_Callback08_MonsterKilled* pQuest = ((D2QuestDataStrc_ACT3Q6_Callback08_MonsterKilled*)pQuestData);
#line 563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"
    QUESTS_DebugOutput(pQuest->pGame, (void*)"killed boss for quest", __FILE__, __LINE__);
#line 564 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"
    QUESTS_StateDebug((D2QuestDataStrc*)pQuest, 6, __FILE__, __LINE__);
    pQuest->apfnCallbacks[10] = (void*)sub_0000000140F3E0A0;
    D2Act3Quest6StateStrc* pState = (D2Act3Quest6StateStrc*)&pQuest->tState;
    if (pQuest->bNotIntro)
    {
        if (pArgs->hPlayer && !sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pQuest->pGame), pArgs->hPlayer), 22, 0))
        {
            sub_0000000140DA1400(pQuest, pArgs, 62);
            if (!sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pQuest->pGame), pArgs->hPlayer), 22, 11))
                ++pQuest->nPlayers;
            ACT3Q6_SetCompletionStates((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hPlayer), sub_0000000140BC9360((D2GameStrc*)(pQuest->pGame), pArgs->hPlayer));
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_UpdateQuestStateAfterMonsterKill);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArgs->ptGame, 0, pArgs->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q6_UnitIterate_AttachCompletionSound);
        if (!pState->bTimer)
        {
            QUESTS_CreateTimer((Quest*)pQuest, (void*)((int(*)(void*, void*, void*))ACT3Q6_Timer_StatusCycler), 12);
            pState->bTimer = 1;
        }
    }
    sub_0000000140DA0740(pArgs->ptGame, 22, 13);
    if (pState->bBridge)
    {
        UNIT* hBridge = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nBridgeGUID);
        if (hBridge)
        {
            UNITS_ChangeAnimMode(hBridge, 1);
#line 602 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pQuest->pGame->gameVersion, UnitGetClassEx(hBridge, __FILE__, __LINE__));
            EVENT_SetEvent(pQuest->pGame, hBridge, 1, pQuest->pGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
    }
    pState->nBridgeMode = 2;
    UnitSetTickCount(pArgs->hTarget, ' ssm');
    for (int i = 0; i < pState->nPlayers; ++i)
    {
        int nItemLevel;
        void* hItem = D2GAME_DropItemAtUnit((D2GameStrc*)(pArgs->ptGame), (UNIT*)(pArgs->hTarget), 2, &nItemLevel, nullptr, -1, 0);
        if (hItem)
        {
            pState->bDropped = 1;
            ++pState->nItems;
        }
    }
    sub_0000000140F27C90(pQuest->pGame, pState->nItems);
    QUESTS_TriggerFX((D2GameStrc*)(pQuest->pGame), 11);
}

