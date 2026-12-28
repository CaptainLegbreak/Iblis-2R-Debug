// Source/D2Game/Quests/a3q1.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 13 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2ItemMatchStrc;
struct D2NoValueStrc;
struct D2PlayerDataStrc;
struct Object_140DA0860;
struct Object_140DA52F0;
struct Object_140F30AE0;
struct Object_140F30AE0_1;
struct Object_140F30AE0_2;
struct Object_140F30AE0_3;
struct Object_140F34C50;
struct Object_140F34C50_1;
struct Object_140F351F0;
struct Object_140F351F0_1;
struct Object_140F351F0_2;
struct Object_140F352E0;
struct Object_140F352E0_1;
struct Object_140F356C0;
struct Object_140F356C0_1;
struct Object_140F357A0;
struct Object_140F357A0_1;
struct Object_140F35850;
struct Object_140F35900;
struct Object_140F35900_1;
struct Object_140F35A90;
struct Object_140F35A90_1;
struct Object_140F35A90_2;

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};

typedef void (*Fn_140F352E0)(void*);
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ahQuestRecords[3];                // 0x40
};
struct Object_140F30AE0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    void* p10;                              // 0x10
};
struct Object_140F30AE0_1
{
    void* _unk0x00[2];
};
struct Object_140F30AE0_2
{
    void* _unk0x00[2];
};
struct Object_140F30AE0_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140F34C50
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};
struct Object_140F34C50_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F351F0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140F351F0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F351F0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
};
struct Object_140F352E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
};
struct Object_140F352E0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F356C0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140F356C0_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F357A0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};
struct Object_140F357A0_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F35850
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct Object_140F35900
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F35900_1
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
};
struct Object_140F35A90
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F35A90_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F35A90_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x5];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};

extern int g_00000001499EDAE8[];   // 0x00000001499EDAE8
extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static void ACT3Q1_Callback00_NpcActivate(Object_140F34C50* pArg1, Object_140F34C50_1* pArg2);
static int ACT3Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* ptGame, UNIT* hPlayer, void* pData);
static int ACT3Q1_UnitIterate_AddStatPointReward(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
void ACT3Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
static void ACT3Q1_Callback02_NpcDeactivate(Object_140F351F0* pArg1, Object_140F351F0_1* pArg2);
static void ACT3Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F352E0_1* pArg2);
void ACT3Q1_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F356C0_1* pArg2);
void ACT3Q1_Callback05_ItemDropped(D2QuestDataStrc* pArg1, Object_140F357A0_1* pArg2);
void ACT3Q1_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, void* pArg2);
void ACT3Q1_Callback14_PlayerJoinedGame(D2QuestDataStrc* pArg1, Object_140F35900* pArg2);
void ACT3Q1_Callback13_PlayerStartedGame(Object_140F35A90_1* pArg1, Object_140F35A90* pArg2);


// 0x0000000140F30AE0
int sub_0000000140F30AE0(Object_140F30AE0* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pObjectParam->p00, 15);
    if (!pLocal1->bNotIntro)
        return 0;
    Object_140F30AE0_1 tLocal2;
    Object_140F30AE0_2 tLocal3;
    sub_0000000140F434C0(&tLocal3, sub_0000000140F43380(&tLocal2, &pObjectParam));
    if (sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->p00, pObjectParam->p10), 17, 0))
    {
        int nLocal4 = 0;
        sub_0000000140F43610(&tLocal3);
        return nLocal4;
    }
    sub_0000000140F43C70(&tLocal3);
    UnitSetTickCount(pObjectParam->hObject, 0x20626262);
    void* pLocal5;
    if (!((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pObjectParam->p00, pObjectParam->hObject, 2, &pLocal5, nullptr, -1, 0))
    {
        int nLocal6 = 0;
        sub_0000000140F43610(&tLocal3);
        return nLocal6;
    }
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 2);
    Object_140F30AE0_3* pLocal7 = (Object_140F30AE0_3*)(&pLocal1->tState);
    pLocal7->n02 = 1;
    ++pLocal7->n08;
    pLocal7->n01 = 1;
    pLocal7->n18 = 2;
    pLocal7->n14 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 629);
    ((void**)&pLocal1->apfnCallbacks)[0] = (void*)ACT3Q1_Callback00_NpcActivate;
    ((void**)&pLocal1->apfnCallbacks)[11] = (void*)((void(*)(void*, void*))ACT3Q1_Callback11_ScrollMessage);
    if (pLocal1->fState != 3)
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 633);
    if (pLocal1->fLastState != 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, false);
    }
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    int nLocal8 = 1;
    sub_0000000140F43610(&tLocal3);
    return nLocal8;
}

// 0x0000000140F34C50
static void ACT3Q1_Callback00_NpcActivate(Object_140F34C50* pArg1, Object_140F34C50_1* pArg2)
{
    Object_140F34C50* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 17, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 17, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 175);
    if (nLocal3 == 1 && nLocal4 == 0)
        return;
    void* pLocal6 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20626262);
    if (pLocal6)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (nLocal3 == 1)
    {
        if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 191)))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (!pLocal1->n11)
        return;
    if (pLocal1->n14 >= 4)
        return;
    int nLocal7 = g_00000001499EDAE8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 6)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal7);
}

// 0x0000000140F34E00
static int ACT3Q1_UnitIterate_SetPrimaryGoalDone(D2GameStrc* ptGame, UNIT* hPlayer, void* pData)
{
    ROOM* hRoom = UnitGetRoom(hPlayer);
    if (hRoom)
    {
        void* hQuestRecord = ((void*(*)(void*, void*))sub_0000000140BC9360)(ptGame, hPlayer);
        if (!sub_00000001409A5180(hQuestRecord, 17, 0) && !sub_00000001409A5180(hQuestRecord, 17, 1))
        {
            if (DrlgGetActNum(ptGame->gameVersion, ((int(*)(void*))RoomGetLevelID)(hRoom)) == 2)
            {
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(ptGame, hPlayer, ' bbb', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 17, 13);
                sub_00000001409A5220(hQuestRecord, 17, 0);
                sub_00000001409A5220(hQuestRecord, 17, 1);
                ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(ptGame, hPlayer);
            }
        }
    }
    return 0;
}

// 0x0000000140F34F40
static int ACT3Q1_UnitIterate_AddStatPointReward(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 17, 1) == 1)
    {
        sub_0000000140912830((UNIT*)pArg2, 4, 5, 0);
        sub_0000000140D9F2B0((UNIT*)pArg2, 15);
        sub_00000001409A52B0(pLocal1, 17, 1);
    }
    return 0;
}

// 0x0000000140F34FD0
static int ACT3Q1_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 17, 0) == 1 || sub_00000001409A5180(pLocal1, 17, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 17, 14);
    return 0;
}

// 0x0000000140F35090
void ACT3Q1_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 79 && pLocal1->bNotIntro && pLocal1->fState < 1)
        pLocal1->fState = 1;
    if (nLocal2 == 75)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1)
                return;
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
            }
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 318);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F351F0
static void ACT3Q1_Callback02_NpcDeactivate(Object_140F351F0* pArg1, Object_140F351F0_1* pArg2)
{
    Object_140F351F0* pLocal1 = pArg1;
    unsigned short nLocal2 = ((int(*)(void*, void*, int))UnitGetClassEx)(pArg2->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 329);
    if (nLocal2 == 254)
    {
        Object_140F351F0_2* pLocal3 = (Object_140F351F0_2*)(&pLocal1->n20);
        if (pLocal3->n0C == 1 && ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 335) == pLocal3->n10)
        {
            int nLocal4 = ((int(*)(void*, void*, int))UnitGetClassEx)(pArg2->p18, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 339);
            if (nLocal4 != 6 && nLocal4 != 5)
                SUNIT_AttachSound(pArg2->p18, 74, pArg2->p18);
            pLocal3->n0C = 0;
        }
    }
}

// 0x0000000140F352E0
static void ACT3Q1_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F352E0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F352E0* pLocal2 = (Object_140F352E0*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal5, 17, 0) == 1)
        return;
    if (nLocal3 == 254)
    {
        if (nLocal4 == 549)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 373);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_UpdateQuestStateFlags);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal4 == 564)
        {
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            if (sub_00000001409A5180(pLocal5, 17, 0))
                return;
            void* pLocal6 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20626262);
            if (pLocal6)
            {
                short nLocal7;
                Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
                void* pLocal9 = sub_0000000140DA52F0(pLocal8, (*(unsigned char*)&g_0000000145D80283));
                UNIT* pLocal10 = pArg2->p18;
                D2GameStrc* pLocal11 = pArg2->p00;
                ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal11, pLocal10, 0x20626262, pLocal9);
                pLocal2->n0C = 1;
                pLocal2->n10 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 391);
                ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT3Q1_Callback02_NpcDeactivate;
            }
            if (pLocal2->n00 == 1)
            {
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_SetPrimaryGoalDone);
                pLocal2->n00 = 0;
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_AddStatPointReward);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_SetCompletionFlag);
            }
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, false);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 404));
            if (sub_00000001409A5180(pLocal5, 17, 13) && pLocal1->bNotIntro)
            {
                sub_0000000140DA0740(pArg2->p00, 17, 13);
                if (pLocal1->fState != 5)
                {
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 412);
                    (*(Fn_140F352E0*)&pLocal1->pfnStatus)(pLocal1);
                }
            }
        }
    }
}

// 0x0000000140F356C0
void ACT3Q1_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F356C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F356C0* pLocal2 = (Object_140F356C0*)(&pLocal1->tState);
    if (!pLocal1->bNotIntro)
        return;
    QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"tome acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 560);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 571);
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal2->n1C, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 572));
}

// 0x0000000140F357A0
void ACT3Q1_Callback05_ItemDropped(D2QuestDataStrc* pArg1, Object_140F357A0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F357A0* pLocal2 = (Object_140F357A0*)(&pLocal1->tState);
    QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n1C), ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 584));
    if (!pLocal1->bNotIntro)
        return;
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 590);
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
}

// 0x0000000140F35850
void ACT3Q1_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F35850* pLocal2 = (Object_140F35850*)(&pLocal1->tState);
    --pLocal2->n08;
    if (pLocal2->n08 == 0 && pLocal1->bNotIntro && pLocal2->n02 && pLocal1->fState <= 3)
    {
        pLocal2->n05 = 1;
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 8, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
    }
}

// 0x0000000140F35900
void ACT3Q1_Callback14_PlayerJoinedGame(D2QuestDataStrc* pArg1, Object_140F35900* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 17, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750((Object_140E1D750*)pLocal3, (unsigned char*)(&nLocal4));
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal7, pLocal6, 0x20626262, pLocal5);
        }
    }
    D2QuestDataStrc* pLocal8 = pArg1;
    Object_140F35900_1* pLocal9 = (Object_140F35900_1*)(&pLocal8->tState);
    void* pLocal10 = sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x20626262);
    if (pLocal10)
    {
        ++pLocal9->n08;
        if (pLocal9->n08 == 1 && pLocal8->bNotIntro && pLocal9->n05)
        {
            pLocal9->n05 = 0;
            pLocal8->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal8, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q1_UnitIterate_StatusCyclerEx, true);
        }
    }
}

// 0x0000000140F35A90
void ACT3Q1_Callback13_PlayerStartedGame(Object_140F35A90_1* pArg1, Object_140F35A90* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 17, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140E1D750)(pLocal3, &nLocal4);
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal7, pLocal6, 0x20626262, pLocal5);
        }
    }
    Object_140F35A90_1* pLocal8 = pArg1;
    void* pLocal9 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal9, 17, 0) == 1)
    {
        sub_0000000140DA0740(pLocal8->p08, 17, 13);
        return;
    }
    if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20626262))
    {
        pLocal8->n13 = 2;
        pLocal8->n14 = 4;
        Object_140F35A90_2* pLocal10 = (Object_140F35A90_2*)(&pLocal8->n20);
        ++pLocal10->n08;
        pLocal10->n18 = 2;
        pLocal10->n02 = 1;
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal10->n1C, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 716));
        return;
    }
    if (sub_00000001409A5180(pLocal9, 17, 3) == 1)
    {
        pLocal8->n13 = 1;
        pLocal8->n14 = 3;
        return;
    }
    if (sub_00000001409A5180(pLocal9, 17, 2) == 1)
    {
        pLocal8->n13 = 1;
        pLocal8->n14 = 2;
    }
}

