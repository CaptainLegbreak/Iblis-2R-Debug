// Source/D2Game/Quests/a2q3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct Object_140DA0860;
struct Object_140EA0810;
struct Object_140EA0810_1;
struct Object_140EA3920;
struct Object_140EA3920_1;
struct Object_140EA7690;
struct Object_140EA7930;
struct Object_140EA7C50;
struct Object_140EA7C50_1;
struct Object_140EA7C50_2;
struct Object_140EA7EC0;
struct Object_140EA7EC0_1;
struct Object_140EA7EC0_2;
struct Object_140EA7FD0;
struct Object_140EA8060;
struct Object_140EA8170_1;
struct Object_140EA81F0_1;
struct Object_140EA8280;
struct Object_140EA8280_1;
struct Object_140EA8420_1;
struct Object_140EA8530;
struct Object_140EA8670_1;
struct Object_140EA8670_2;
struct Object_140EA8700_1;
struct Quest;


typedef void (*Fn_140EA7930)(void*);
struct Object_140EA0810
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct Object_140EA0810_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    ROOM* p10;                              // 0x10
    char _unk0x18[0x84];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
};
struct Object_140EA3920
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
    char _unk0x06[0x2];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140EA3920_1
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140EA7690
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140EA7930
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
struct Object_140EA7C50
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140EA7C50_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140EA7C50_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
#pragma pack(push, 1)
struct Object_140EA7EC0
{
    unsigned char n00;                      // 0x00
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140EA7EC0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140EA7EC0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
#pragma pack(push, 1)
struct Object_140EA7FD0
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    int n05;                            // 0x05
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x6];
};
#pragma pack(pop)
struct Object_140EA8060
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140EA8170_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140EA81F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140EA8280
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};
struct Object_140EA8280_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA8420_1
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
};
struct Object_140EA8530
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140EA8670_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_140EA8670_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char _unk0x03;
    unsigned short _unk0x04;
};
struct Object_140EA8700_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};

extern int g_00000001499E7088[];   // 0x00000001499E7088


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static unsigned char ACT2Q3_ApplyDarkness(D2QuestDataStrc* pArg1);
static int sub_0000000140EA7780(D2GameStrc* pArg1, void* pArg2, void* pArg3);
static int ACT2Q3_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3);
void sub_0000000140EA7930(D2QuestDataStrc* pArg1, Object_140EA7930* pArg2);
int ACT2Q3_Callback10_PlayerLeavesGame(void* pArg1, Object_140EA7C50_2* pArg2);
static int ACT2Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q3_UnitIterate_UpdateClient(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT2Q3_UnitIterate_SendPacket0x53ToClient(void* pArg1, void* pArg2, void* pArg3);
static bool sub_0000000140EA8170(void* pArg1, D2QuestDataStrc* pArg2);
static void sub_0000000140EA81F0(D2QuestDataStrc* pArg1);
void ACT2Q3_Callback00_NpcActivate(Object_140EA8280* pArg1, Object_140EA8280_1* pArg2);
void sub_0000000140EA8420(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
static void* ACT2Q3_EndTaintedSun(D2GameStrc* pArg1, D2QuestDataStrc* pArg2);
static void ACT2Q3_StartDarknessForPlayer(D2QuestDataStrc* pArg1, void* pArg2);
void ACT2Q3_Callback13_PlayerStartedGame(D2QuestDataStrc* pArg1, Object_140EA8700_1* pArg2);


// 0x0000000140EA0810
int sub_0000000140EA0810(Object_140EA0810* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1->p00, pArg1->p10);
    if ((sub_00000001409A5180(pLocal1, 11, 1) || sub_00000001409A5180(pLocal1, 11, 0)) && (sub_00000001409A5180(pLocal1, 10, 0) || ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg1->p00, pArg1->p10, 0x20706976) || ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg1->p00, pArg1->p10, 0x20747368)))
    {
        SUNIT_AttachSound(pArg1->p10, 20, pArg1->p10);
        return 0;
    }
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1->p00, 10);
    Object_140EA0810_1* pLocal3 = (Object_140EA0810_1*)(&pLocal2->tState);
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 1);
    pLocal3->n08 = 2;
    pLocal3->nA0 = 0;
    pLocal3->n04 = 1;
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA8A00);
    int nLocal4 = RoomGetLevelID(UnitGetRoom(pArg1->p08));
    int nLocal5 = nLocal4;
    UnitSetTickCount(pArg1->p08, 0x20706976);
    for (int nLocal6 = 0; nLocal6 < pLocal3->nA0; ++nLocal6)
    {
        UNIT* pLocal7 = (UNIT*)((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pArg1->p00, pArg1->p08, 7, &nLocal5, nullptr, -1, 0);
        if (pLocal7)
        {
            ItemSetFlags(pLocal7, 16, 1);
            sub_0000000140EA3A10(pLocal2, 1);
        }
    }
    OBJMODE_DropFromChestTCWithQuality(pArg1, 4);
    int nLocal8 = sub_0000000140A3ED60(((void*(*)(void*))QUESTS_GetGlobalSeed)(pArg1->p00), 5) + 5;
    for (int nLocal9 = 0; nLocal9 < nLocal8; ++nLocal9)
    {
        sub_0000000140E82250(pArg1->p00, pArg1->p08, 0x20646C67, 2);
    }
    if (!pLocal2->bNotIntro)
        return 1;
    pLocal3->p10 = UnitGetRoom(pArg1->p08);
    pLocal3->n9C = RoomGetLevelID(pLocal3->p10);
    pLocal3->n05 = 1;
    pLocal3->n0C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 906);
    pLocal3->n04 = 1;
    ACT2Q3_EndTaintedSun(pLocal2->pGame, pLocal2);
    QUESTS_DebugOutput(pLocal2->pGame, (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 910);
    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal2, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 911);
    ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)(pLocal2->pGame, 6);
    if (!sub_00000001409A5180(pLocal1, 11, 0))
    {
        sub_00000001409A5220(pLocal1, 11, 1);
        sub_00000001409A5220(pLocal1, 11, 13);
        sub_00000001409A52B0(pLocal1, 11, 14);
    }
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_SetRewardPending);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->p00, 0, pArg1->p08, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_AttachCompletionSound);
    sub_0000000140DA0740(pArg1->p00, pLocal2->nQuestFlag, 13);
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal2->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_SetCompletionFlag);
    QUESTS_CreateTimer((Quest*)pLocal2, (void*)((bool(*)(void*, void*))ACT2Q3_Timer_StatusCycler), 10);
    return 1;
}

// 0x0000000140EA3920
void sub_0000000140EA3920(D2QuestDataStrc* pArg1, Object_140EA3920_1* pArg2)
{
    Object_140EA3920* pLocal1 = (Object_140EA3920*)(&pArg1->tState);
    pLocal1->n05 = 1;
    pLocal1->n0C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 592);
    if (pArg1->bNotIntro == 1)
    {
        if (pArg1->fState <= 1)
        {
            if (!((bool(*)(void*))ACT2Q3_ApplyDarkness)(pArg1))
                pLocal1->n03 = 1;
            else
                pLocal1->n02 = 1;
            pArg1->fState = 3;
            pArg1->nStatusFlags = 0;
        }
        if (!pArg1->fLastState)
        {
            pArg1->nStatusFlags = 0;
            QUESTS_UnitIterate(pArg1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_StatusCyclerEx, true);
        }
    }
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2->p08, pLocal1->n08);
}

// 0x0000000140EA7690
static unsigned char ACT2Q3_ApplyDarkness(D2QuestDataStrc* pArg1)
{
    pArg1->nStatusFlags = 0;
    QUESTS_UnitIterate(pArg1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_StatusCyclerEx, true);
    if (!pArg1->fState)
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 489);
    D2GameStrc* pLocal1 = pArg1->pGame;
    void* pLocal2 = &pLocal1->tActs;
    void* pLocal3 = *(void**)sub_0000000140BA3D00(pLocal2, (void*)1);
    if (pLocal3)
    {
        sub_0000000140A0A990(pLocal1->gameVersion, pLocal3);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_UpdateClient);
        return 1;
    }
    else
    {
        Object_140EA7690* pLocal4 = (Object_140EA7690*)(&pArg1->tState);
        pLocal4->n03 = 1;
        return 0;
    }
}

// 0x0000000140EA7780
static int sub_0000000140EA7780(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 11, 0) == 1 || sub_00000001409A5180(pLocal1, 11, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 10);
    if (pLocal2)
    {
        if (pLocal2->fState >= 1)
            sub_00000001409A5220(pLocal1, 11, 2);
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 11, 3);
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 11, 4);
    }
    return 0;
}

// 0x0000000140EA7880
static int ACT2Q3_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 11, 0) && !sub_00000001409A5180(pLocal1, 11, 15) || sub_00000001409A5180(pLocal1, 11, 13) || sub_00000001409A5180(pLocal1, 11, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
    return 0;
}

// 0x0000000140EA7930
void sub_0000000140EA7930(D2QuestDataStrc* pArg1, Object_140EA7930* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = pArg2->n30;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    switch (nLocal2)
    {
    case 362:
    case 363:
    case 364:
    case 365:
    case 366:
    case 367:
    case 368:
    case 369:
    case 370:
    case 371:
    case 372:
        nLocal3 = 1;
        break;
    case 348:
        nLocal4 = 1;
        break;
    default:
        return;
    }
    if (nLocal4 && pLocal1->bNotIntro)
    {
        if (pArg2->n28 == 177)
        {
            if (pLocal1->fLastState == 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_StatusCyclerEx, false);
            }
            if (pLocal1->fState == 1)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 191);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
            }
        }
        return;
    }
    if (nLocal3)
    {
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
        if (pLocal1->fState != 5 && pLocal1->bNotIntro == 1 && sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 13))
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_StatusCyclerEx, false);
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 206);
            (*(Fn_140EA7930*)&pLocal1->pfnStatus)(pLocal1);
        }
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        if (sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 1))
        {
            sub_00000001409A5220(pLocal5, 11, 0);
            sub_00000001409A52B0(pLocal5, 11, 1);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 215));
            if (!pLocal1->bNotIntro)
                sub_0000000140DA0740(pLocal1->pGame, 11, 13);
        }
    }
}

// 0x0000000140EA7C50
int ACT2Q3_Callback10_PlayerLeavesGame(void* pArg1, Object_140EA7C50_2* pArg2)
{
    Object_140EA7C50* pLocal1 = (Object_140EA7C50*)pArg1;
    QUESTS_RemovePlayerGUID((Object_140DA0B80*)pLocal1, (Object_140DA0B80_1*)pArg2);
    Object_140EA7C50_1* pLocal2 = (Object_140EA7C50_1*)(&pLocal1->n20);
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal2->n18), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 236));
}

// 0x0000000140EA7CC0
static int ACT2Q3_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 11, 0) == 1 || sub_00000001409A5180(pLocal1, 11, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 11, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 10, 0);
    return 0;
}

// 0x0000000140EA7D50
void ACT2Q3_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 11, 0) == 1 || sub_00000001409A5180(pLocal1, 11, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != true)
        return;
    sub_00000001409A5220(pLocal1, 11, 13);
    sub_00000001409A5220(pLocal1, 11, 1);
}

// 0x0000000140EA7E30
static int ACT2Q3_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 11, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT2Q3_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140EA7EC0
static int ACT2Q3_UnitIterate_UpdateClient(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    bool bLocal2 = ClientGetAct(pLocal1);
    if (bLocal2 != true)
        return 0;
    Object_140EA7EC0 tLocal3;
    tLocal3.n00 = 83;
    tLocal3.n01 = 5;
    tLocal3.n05 = 0;
    tLocal3.n09 = 1;
    D2GAME_SendPacket0x53(pLocal1, &tLocal3);
    Object_140EA7EC0_1 tLocal4 = {};
    tLocal4.n00 = 93;
    tLocal4.n01 = 10;
    tLocal4.n02 = 16;
    SCMD_SendPacket0x5D(pLocal1, &tLocal4);
    D2QuestDataStrc* pLocal5 = QUESTS_GetQuestData(pArg1, 10);
    Object_140EA7EC0_2* pLocal6 = (Object_140EA7EC0_2*)(&pLocal5->tState);
    if (!pLocal6->n02)
        SUNIT_AttachSound(pArg2, 56, pArg2);
    return 0;
}

// 0x0000000140EA7FD0
static int ACT2Q3_UnitIterate_SendPacket0x53ToClient(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    unsigned char nLocal2 = (unsigned char)ClientGetAct((D2ClientStrc*)pLocal1);
    if (nLocal2 != 1)
    {
        return 0;
    }
    Object_140EA7FD0 tLocal3;
    tLocal3.n00 = 83;
    tLocal3.n01 = 2;
    tLocal3.n05 = 0;
    tLocal3.n09 = 0;
    D2GAME_SendPacket0x53(pLocal1, &tLocal3);
    return 0;
}

// 0x0000000140EA8060
unsigned char ACT2Q3_ActiveFilterCallback(Object_140EA8060* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0) == 1)
        return 0;
    if (sub_00000001409A5180(pArg4, pArg1->n2F0, 1) == 1 && (nArg2 == 176 || nArg2 == 175 || nArg2 == 198 || nArg2 == 199 || nArg2 == 177 || nArg2 == 202 || nArg2 == 244 || nArg2 == 210 || nArg2 == 200 || nArg2 == 201))
        return 1;
    if (nArg2 == 177 && pArg1->n14 == 1)
        return 1;
    return 0;
}

// 0x0000000140EA8170
static bool sub_0000000140EA8170(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140EA8170_1* pLocal1 = (Object_140EA8170_1*)(&pArg2->tState);
    pLocal1->n01 = 0;
    if (!pLocal1->n02)
    {
        if (!ACT2Q3_ApplyDarkness(pArg2))
        {
            pLocal1->n03 = 1;
        }
        else
        {
            pLocal1->n02 = 1;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)(*(void**)&pArg2->pGame), 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
        }
    }
    return true;
}

// 0x0000000140EA81F0
static void sub_0000000140EA81F0(D2QuestDataStrc* pArg1)
{
    Object_140EA81F0_1* pLocal1 = (Object_140EA81F0_1*)(&pArg1->tState);
    if (!pArg1->fState && !pLocal1->n01)
    {
        void* pLocal2 = QUESTS_GetGlobalSeed((D2GameStrc*)(*(void**)&pArg1->pGame));
        QUESTS_CreateTimer((Quest*)pArg1, (void*)((void(*)(void*, void*))sub_0000000140EA8170), sub_000000014065B080(pLocal2, 15, 17));
        pLocal1->n01 = 1;
    }
}

// 0x0000000140EA8280
void ACT2Q3_Callback00_NpcActivate(Object_140EA8280* pArg1, Object_140EA8280_1* pArg2)
{
    Object_140EA8280* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 440);
    if (sub_00000001409A5180(pLocal2, 11, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 11, 14))
        return;
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 453)) == 1)
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (!pLocal1->n14 || !pLocal1->n11)
        return;
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    if (nLocal4 == 1 || pLocal1->n14 >= 4)
        return;
    int nLocal5 = g_00000001499E7088[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal5 != -1 && (unsigned long long)(long long)nLocal5 < 6)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, nLocal5);
}

// 0x0000000140EA8420
void sub_0000000140EA8420(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    Object_140EA8420_1* pLocal4 = (Object_140EA8420_1*)(&pLocal1->tState);
    if ((nLocal3 == 44 || nLocal3 == 45) && !pLocal1->fState && pLocal1->bNotIntro == 1)
        ((void(*)(void*))sub_0000000140EA81F0)(pLocal1);
    if (nLocal3 == 40 && pLocal4->n03 == 1 && ACT2Q3_ApplyDarkness(pLocal1))
    {
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA7780);
        pLocal4->n03 = 0;
    }
    if (nLocal2 == 40)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q3.cpp", 580);
    }
}

// 0x0000000140EA8530
static void* ACT2Q3_EndTaintedSun(D2GameStrc* pArg1, D2QuestDataStrc* pArg2)
{
    void* pLocal1 = &pArg1->tActs;
    if (*(void**)sub_0000000140BA3D00(pLocal1, (void*)1))
    {
        Object_140EA8530* pLocal2 = (Object_140EA8530*)(&pArg2->tState);
        pLocal2->n02 = 0;
        void* pLocal3 = &pArg1->tActs;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)1);
        unsigned char nLocal5 = pArg1->gameVersion;
        sub_0000000140A0AA00(nLocal5, pLocal4);
        return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q3_UnitIterate_SendPacket0x53ToClient);
    }
}

// 0x0000000140EA8670
static void ACT2Q3_StartDarknessForPlayer(D2QuestDataStrc* pArg1, void* pArg2)
{
    Object_140EA8670_1* pLocal1 = (Object_140EA8670_1*)(&pArg1->tState);
    if (!ACT2Q3_ApplyDarkness(pArg1))
    {
        pLocal1->n03 = 1;
        Object_140EA8670_2 tLocal2 = {};
        tLocal2.n00 = 93;
        tLocal2.n01 = 10;
        tLocal2.n02 = 1;
        SCMD_SendPacket0x5D(UnitGetClient((UNIT*)pArg2), &tLocal2);
        return;
    }
    pLocal1->n02 = 1;
}

// 0x0000000140EA8700
void ACT2Q3_Callback13_PlayerStartedGame(D2QuestDataStrc* pArg1, Object_140EA8700_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 11, 0) == 1 || sub_00000001409A5180(pLocal2, 11, 1) == 1)
    {
        sub_0000000140DA0740((*(void**)&pLocal1->pGame), 11, 13);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 11, 2) == 1)
    {
        ACT2Q3_StartDarknessForPlayer(pLocal1, pArg2->p18);
        if (sub_00000001409A5180(pLocal2, 11, 4))
        {
            pLocal1->fLastState = 2;
            pLocal1->fState = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, 11, 3))
        {
            pLocal1->fLastState = 2;
            pLocal1->fState = 2;
            return;
        }
        pLocal1->fLastState = 1;
        pLocal1->fState = 1;
    }
}

