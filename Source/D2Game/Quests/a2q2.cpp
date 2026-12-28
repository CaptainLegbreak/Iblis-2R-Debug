// Source/D2Game/Quests/a2q2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 7 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2ItemsTxt;
struct Object_140DA52F0;
struct Object_140E9F7C0;
struct Object_140EA5B90;
struct Object_140EA6080;
struct Object_140EA6080_1;
struct Object_140EA6360;
struct Object_140EA6890;


struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x60];
    int nE4;                                // 0xE4
    char _unk0xE8[0x4C];
    short n134;                             // 0x134
    char _unk0x136[0x4];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
};
struct Object_140E9F7C0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x2];
    unsigned char n2A;                      // 0x2A
    char _unk0x2B[0x1];
    int n2C;                                // 0x2C
};
struct Object_140EA6080
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x1CB];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_140EA6080_1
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
struct Object_140EA6360
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};
struct Object_140EA6890
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33



void ACT2Q2_Callback11_ScrollMessage(Object_140EA6080* pArg1, Object_140EA6080_1* pArg2);
void ACT2Q2_Callback00_NpcActivate(void* pArg1, Object_140EA6360* pArg2);
int ACT2Q2_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2);
void sub_0000000140EA65A0(void* pArg1, void* pArg2);
void ACT2Q2_Callback04_ItemPickedUp(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
void sub_0000000140EA6890(void* pArg1, Object_140EA6890* pArg2);


// 0x0000000140E9F7C0
void ACT2Q2_UnitIterate_DetermineHoradricScrollDropCount(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 9);
    if (pLocal1)
    {
        Object_140E9F7C0* pLocal2 = (Object_140E9F7C0*)(&pLocal1->tState);
        pLocal2->n2A = 1;
        pLocal2->n2C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 331);
        --pLocal2->n18;
        --pLocal2->n24;
        ++pLocal2->n1C;
    }
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArg1, pArg2);
    sub_00000001409A5220(pLocal3, 10, 11);
    sub_0000000140EA5FC0(pArg1);
}

// 0x0000000140EA6080
void ACT2Q2_Callback11_ScrollMessage(Object_140EA6080* pArg1, Object_140EA6080_1* pArg2)
{
    Object_140EA6080* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 244)
    {
        void* pLocal5;
        UNIT* pLocal6;
        void* pLocal7;
        Object_140DA52F0* pLocal8;
        short nLocal9;
        switch (nLocal3)
        {
        case 335:
            pLocal8 = (Object_140DA52F0*)(&nLocal9);
            pLocal7 = sub_0000000140DA52F0(pLocal8, g_0000000145D74E33);
            pLocal6 = pArg2->p18;
            pLocal5 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal5, pLocal6, 0x20317274, pLocal7);
            sub_00000001409A5220(pLocal4, 10, 3);
            sub_0000000140EA5B40(pLocal1->p08, pArg2->p18, nullptr);
            break;
        case 336:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 4);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 337:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 5);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 338:
            pLocal1->n1C = 0;
            sub_00000001409A5220(pLocal4, 10, 6);
            sub_00000001409A5220(pLocal4, 10, 3);
            break;
        case 339:
            sub_00000001409A52B0(pLocal4, 10, 1);
            sub_00000001409A5220(pLocal4, 10, 3);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 394));
            sub_00000001409A5220(pLocal4, 10, 10);
            sub_00000001409A5220(pLocal4, 10, 4);
            sub_00000001409A5220(pLocal4, 10, 6);
            sub_00000001409A5220(pLocal4, 10, 5);
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140EA6360
void ACT2Q2_Callback00_NpcActivate(void* pArg1, Object_140EA6360* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 10, 13);
    int nLocal4 = sub_00000001409A5180(pLocal2, 10, 0);
    short nLocal5 = (short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 419);
    if (nLocal5 != 244)
    {
        return;
    }
    if (sub_00000001409A5180(pLocal2, 10, 1))
    {
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    unsigned char nLocal6;
    if (sub_0000000140EA5B90((Object_140EA5B90*)pLocal1, pArg2->p18, &nLocal6) && nLocal6 != 255)
    {
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 244, nLocal6);
        return;
    }
    if (QUESTS_CheckPlayerGUID((Object_140DA0AC0*)pLocal1, UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 441)))
    {
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal4 == 1 && !nLocal3)
    {
        return;
    }
    if (nLocal4 == 1 && nLocal3 == 1)
    {
        return;
    }
    if (nLocal6 > 9 && sub_00000001409A5180(pLocal2, 10, 3))
    {
        nLocal6 = 6;
    }
    if (nLocal6 <= 9)
    {
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, 244, nLocal6);
    }
}

// 0x0000000140EA6550
int ACT2Q2_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    if (nLocal2 == 40)
    {
        return ((int(*)(D2QuestDataStrc*, D2QuestArgStrc*))QUESTS_QuickRemovePlayerGUID)((D2QuestDataStrc*)pLocal1, pArg2);
    }
}

// 0x0000000140EA65A0
void sub_0000000140EA65A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    QUESTS_RemovePlayerGUID((Object_140DA0B80*)pLocal1, (Object_140DA0B80_1*)pArg2);
}

// 0x0000000140EA6600
void ACT2Q2_Callback04_ItemPickedUp(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
#line 515 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pQuest->pGame->gameVersion, UnitGetClassEx(pArgs->hTarget, __FILE__, __LINE__));
    void* hQuestRecord = sub_0000000140BC9360((D2GameStrc*)(pArgs->ptGame), pArgs->hPlayer);
    int bHasStaff = sub_00000001409A5180(hQuestRecord, 10, 3);
    pQuest->nStatusFlags = 0;
    ROOM* hRoom = UnitGetRoom(pArgs->hPlayer);
    int nLevelId = RoomGetLevelID(hRoom);
    int bInAct = 0;
    if (pQuest->nAct == DrlgGetActNum(pArgs->ptGame->gameVersion, nLevelId))
    {
        if (sub_0000000140EA5AA0(pArgs->ptGame, pArgs->hPlayer))
            bInAct = 1;
    }
    if (ptItemsTxt->n80 == ' 1rt' && !bHasStaff)
    {
        pQuest->fLastState = 1;
        sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        return;
    }
    if (ptItemsTxt->n80 == ' piv')
    {
        if (bHasStaff)
        {
            pQuest->fLastState = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
            return;
        }
        else
        {
            pQuest->fLastState = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
            return;
        }
    }
    if (ptItemsTxt->n80 == ' xob')
    {
        if (!bHasStaff)
        {
            pQuest->fLastState = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        else
        {
            pQuest->fLastState = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        return;
    }
    if (ptItemsTxt->n80 == ' fsm')
    {
        if (!bHasStaff)
        {
            pQuest->fLastState = 6;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
        else
        {
            pQuest->fLastState = 2;
            sub_0000000140EA5B40(pQuest->pGame, pArgs->hPlayer, nullptr);
        }
    }
}

// 0x0000000140EA6890
void sub_0000000140EA6890(void* pArg1, Object_140EA6890* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q2.cpp", 599);
    unsigned char nLocal2 = pArg2->p00->gameVersion;
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    void* pLocal4 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (pLocal3->n80 == 0x20706976 && sub_00000001409A5180(pLocal4, 10, 4))
        sub_00000001409A52B0(pLocal4, 10, 4);
    if (pLocal3->n80 == 0x20786F62 && sub_00000001409A5180(pLocal4, 10, 6))
        sub_00000001409A52B0(pLocal4, 10, 6);
    if (pLocal3->n80 == 0x2066736D && sub_00000001409A5180(pLocal4, 10, 5))
        sub_00000001409A52B0(pLocal4, 10, 5);
}

