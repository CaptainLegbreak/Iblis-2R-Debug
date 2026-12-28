// Source/D2Game/Quests/a2q4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 23 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act2Quest4StateStrc;
struct D2CoordStrc;
struct D2ObjectsTxt;
struct D2QuestDataStrc_inA1290;
struct D2QuestObjectArgStrc;
struct Game;
struct Group_140EA33B0_4;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140EA1A10;
struct Object_140EA1A10_2;
struct Object_140EA33B0;
struct Object_140EA33B0_1;
struct Object_140EA33B0_2;
struct Object_140EA3550;
struct Object_140EA3550_2;
struct Object_140EA3550_3;
struct Object_140EA3700;
struct Object_140EA8C60;
struct Object_140EA8C60_1;
struct Object_140EA9110;
struct Object_140EA9110_1;
struct Object_140EA9110_2;
struct Object_140EA9580;
struct Object_140EA9580_1;
struct Object_140EA9660;
struct Object_140EA9710;
struct Object_140EA9710_2;
struct Object_140EAA0A0;
struct Object_140EAA0A0_1;
struct Object_140EAA0A0_2;
struct Object_140EAA300;
struct Object_140EAA3B0;
struct QuestHead;


struct D2Act2Quest4StateStrc
{
    char _unk0x00[0x10];
    unsigned char bSummonerTalks;           // 0x10
    unsigned char bPortalCreated;           // 0x11
    char _unk0x12[0x3];
    unsigned char bJournal;                 // 0x15
    char _unk0x16[0x26];
    int nJournalGUID;                       // 0x3C
    int nNpcGUID;                           // 0x40
    char _unk0x44[0x2];
    unsigned short nSanctuaryMode;          // 0x46
    unsigned short nPalaceMode;             // 0x48
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
struct D2QuestDataStrc_inA1290
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0xB];
    ROOM* hRoom;                            // 0x028
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* hPlayer;                          // 0x10
    void* p18;                              // 0x18
    int nObjectId;                          // 0x20
    int _unk0x24;
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x206C];
    QuestHead* ptQuestHead;                 // 0x21E0
};
struct Group_140EA33B0_4
{
    int nLocal4;
    int nLocal5;
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EA1A10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140EA1A10_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    char _unk0x40[0x4];
    unsigned short n44;                 // 0x44
};
struct Object_140EA33B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140EA33B0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2E];
    int n40;                            // 0x40
};
struct Object_140EA33B0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140EA3550
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x22];
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Object_140EA3550_2
{
    Game* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140EA3550_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EA3700
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x2];
    unsigned char n15;                      // 0x15
    char _unk0x16[0xE];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    short n44;                              // 0x44
};
struct Object_140EA8C60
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
struct Object_140EA8C60_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    ROOM* p08;                              // 0x08
    char _unk0x10[0xA];
    unsigned char n1A;                      // 0x1A
};
struct Object_140EA9110
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EA9110_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EA9110_2
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
};
struct Object_140EA9580
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140EA9580_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140EA9660
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x2];
    unsigned char n15;                      // 0x15
    char _unk0x16[0x26];
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    unsigned short n44;                     // 0x44
    char _unk0x46[0x4];
    unsigned char n4A;                      // 0x4A
};
struct Object_140EA9710
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x7];
    unsigned char n19;                      // 0x19
    char _unk0x1A[0x12];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
};
struct Object_140EA9710_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140EAA0A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140EAA0A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140EAA0A0_2
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x31];
    short n44;                              // 0x44
};
struct Object_140EAA300
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};
struct Object_140EAA3B0
{
    char _unk0x00[0x1E];
    unsigned char n1E;                      // 0x1E
    char _unk0x1F[0x1];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

extern int g_00000001499E76D0[];   // 0x00000001499E76D0


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT2Q4_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EA8C60* pArg2);
void ACT2Q4_Callback00_NpcActivate(Object_140EA9110* pArg1, Object_140EA9110_1* pArg2);
static int sub_0000000140EA9390(void* pArg1, void* pArg2, void* pArg3);
static int sub_0000000140EA9440(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void* sub_0000000140EA9580(D2QuestDataStrc* pArg1, Object_140EA9580* pArg2);
static void ACT2Q4_OpenPalace(D2QuestDataStrc* pArg1, Object_140EA9660* pArg2);
static void sub_0000000140EA9710(D2QuestDataStrc* pArg1, void* pArg2, ROOM* pArg3, Object_140EA9710_2* pArg4);
void ACT2Q4_Callback03_ChangedLevel(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
static int ACT2Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT2Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3);
static bool ACT2Q4_RunSeqFilter(D2QuestDataStrc* pArg1);
bool ACT2Q4_SeqCallback(D2QuestDataStrc* pArg1);
void ACT2Q4_Callback13_PlayerStartedGame(Object_140EAA0A0* pArg1, Object_140EAA0A0_1* pArg2);
bool ACT2Q4_IsGuardMoving(D2GameStrc* pArg1);
int ACT2Q4_UnitIterate_CheckDistanceToHaremBlocker(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);


// 0x0000000140EA1290
int OBJECTS_OperateHorazonsJournal(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    QUESTS_SendScrollMessage(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject, 396);
    D2QuestDataStrc_inA1290* pQuest = ((D2QuestDataStrc_inA1290*)QUESTS_GetQuestData(pObjectParam->ptGame, 11));
    pQuest->hRoom = UnitGetRoom(pObjectParam->hObject);
    if (!pQuest->bNotIntro)
        return 1;
    if (pQuest->fState != 5)
    {
#line 1347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
        QUESTS_StateDebug((D2QuestDataStrc*)pQuest, 5, __FILE__, __LINE__);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_SetCompletionFlag);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_UselessGoalCheck);
    }
    return 1;
}

// 0x0000000140EA1450
void OBJECTS_InitializeArcanePortal(D2QuestObjectArgStrc* pObjectParam)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 11);
    if (!pQuest)
        return;
    int nLevelId = RoomGetLevelID((ROOM*)((*(ROOM**)&pObjectParam->hPlayer)));
    D2Act2Quest4StateStrc* pState = (D2Act2Quest4StateStrc*)(char*)&pQuest->tState;
    if (nLevelId == 74)
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), pState->nSanctuaryMode);
        if (pState->nSanctuaryMode == 1)
        {
            pState->nSanctuaryMode = 2;
#line 1374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
        }
        return;
    }
    if (nLevelId == 54)
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), pState->nPalaceMode);
        if (pState->nPalaceMode == 1)
        {
            pState->nPalaceMode = 2;
#line 1385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
        }
    }
}

// 0x0000000140EA1A10
void sub_0000000140EA1A10(Object_140EA1A10* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 11);
    if (pLocal1)
    {
        Object_140EA1A10_2* pLocal2 = (Object_140EA1A10_2*)(&pLocal1->tState);
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal2->n44);
        pLocal2->n3C = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x413);
    }
}

// 0x0000000140EA33B0
void sub_0000000140EA33B0(Object_140EA33B0* pArg1, Object_140EA33B0_2* pArg2)
{
    int nLocal1 = 0;
    Object_140EA33B0_1* pLocal2 = (Object_140EA33B0_1*)(&pArg1->n20);
    if (pLocal2->n11)
    {
        return;
    }
    if (!sub_0000000140D9DFB0((D2GameStrc*)pArg1->p08, 8, 13) && !sub_0000000140D9DFB0((D2GameStrc*)pArg1->p08, 12, 13) && !ACT2Q6_IsJerhynTalkDone((D2GameStrc*)pArg1->p08))
    {
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        void* pLocal3 = pArg2->p10;
        Group_140EA33B0_4 tGroup4;
        tGroup4.nLocal4 = pArg2->n28;
        tGroup4.nLocal5 = pArg2->n2C;
        ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pArg1->p08, pArg2->p10, &tGroup4.nLocal4, 2, 256, &pLocal3, 10, 100);
        void* pLocal6 = D2GAME_SpawnMonster(pArg1->p08, pLocal3, tGroup4.nLocal4, tGroup4.nLocal5, 201, 1, -1, 0);
        if (pLocal6)
        {
            pLocal2->n10 = 1;
            pLocal2->n40 = UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 932);
        }
    }
}

// 0x0000000140EA3550
void sub_0000000140EA3550(D2QuestDataStrc* pArg1, Object_140EA3550_2* pArg2)
{
    int nLocal1 = 1;
    Object_140EA3550* pLocal2 = (Object_140EA3550*)(&pArg1->tState);
    if (sub_0000000140D9DFB0((D2GameStrc*)(pArg1->pGame), 14, 13) == 1)
        nLocal1 = 0;
    if (nLocal1 != 0)
    {
        void* pLocal3 = pArg2->p10;
        pLocal2->n34 = pArg2->n28 + 1;
        pLocal2->n38 = pArg2->n2C;
        sub_0000000140CA41B0(pArg1->pGame, pLocal3, pLocal2->n34, pLocal2->n38, 331, 1, 0);
    }
    EVENT_SetEvent((D2GameStrc*)(pArg2->p00), pArg2->p08, 7, pArg2->p00->n170 + 1, 0, 0, 0);
    Object_140EA3550_3 tLocal4;
    tLocal4.n00 = pArg2->n28;
    tLocal4.n04 = pArg2->n2C;
    if (pLocal2->n11)
        return;
    if (sub_0000000140D9DFB0((D2GameStrc*)(pArg1->pGame), 8, 13) || sub_0000000140D9DFB0((D2GameStrc*)(pArg1->pGame), 9, 13) || ACT2Q6_IsJerhynTalkDone(pArg1->pGame))
        sub_0000000140EA9710(pArg1, pArg2->p08, (ROOM*)(pArg2->p10), (Object_140EA9710_2*)(&tLocal4));
}

// 0x0000000140EA3700
void sub_0000000140EA3700(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140EA3700* pLocal1 = (Object_140EA3700*)(&pArg1->tState);
    Object_1409F7650_1 tLocal2;
    ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pArg2, &tLocal2);
    if (!pLocal1->n12 && !pLocal1->n15)
    {
        pLocal1->n44 = 0;
        pLocal1->n24 = tLocal2.n00 - 2;
        pLocal1->n28 = tLocal2.n04 - 1;
        ROOM* pLocal3 = UnitGetRoom(pArg2);
        D2GameStrc* pLocal4 = pArg1->pGame;
        int nLocal5 = pLocal1->n28;
        int nLocal6 = pLocal1->n24;
        UNIT* pLocal7 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 318, nLocal6, nLocal5, pLocal4, (UNIT*)pLocal3, 1, 0, 0, nullptr);
        if (!pLocal7)
        {
            pLocal1->n28 = tLocal2.n04;
            ROOM* pLocal8 = UnitGetRoom(pArg2);
            D2GameStrc* pLocal9 = pArg1->pGame;
            int nLocal10 = pLocal1->n28;
            int nLocal11 = pLocal1->n24;
            pLocal7 = (UNIT*)((void*(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 318, nLocal11, nLocal10, pLocal9, (UNIT*)pLocal8, 1, 0, 0, nullptr);
        }
        if (pLocal7)
        {
            pLocal7->dwFlags |= 0x3000000;
            pLocal1->n15 = 1;
            pLocal1->n3C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x404);
        }
    }
}

// 0x0000000140EA5FC0
void sub_0000000140EA5FC0(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->tState;
        if (pLocal1->bNotIntro)
        {
            if (!pLocal1->fState)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 831);
            if (!pLocal1->fLastState)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
            }
            return;
        }
        ((int(*)(void*, void*))ACT2Q4_OpenPalace)(pLocal1, pLocal2);
    }
}

// 0x0000000140EA8C60
void ACT2Q4_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140EA8C60* pArg2)
{
    short nLocal1 = pArg2->n28;
    unsigned short nLocal2 = pArg2->n30;
    D2QuestDataStrc* pLocal3 = pArg1;
    if (!pLocal3)
        return;
    Object_140EA8C60_1* pLocal4 = (Object_140EA8C60_1*)(&pLocal3->tState);
    void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal1 == 331)
    {
        switch (nLocal2)
        {
        case 186:
            sub_00000001409A5220(pLocal5, 12, 7);
            break;
        case 187:
        case 188:
        case 189:
            sub_00000001409A5220(pLocal5, 12, 8);
        }
        return;
    }
    if (nLocal2 == 406 || nLocal2 == 403 || nLocal2 == 397 || nLocal2 == 400 || nLocal2 == 398 || nLocal2 == 399 || nLocal2 == 405 || nLocal2 == 407 || nLocal2 == 402 || nLocal2 == 401 || nLocal2 == 404)
    {
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        if (sub_00000001409A5180(pLocal5, 12, 1))
        {
            sub_00000001409A52B0(pLocal5, 12, 1);
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal3->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 354));
        }
    }
    if (nLocal2 == 396)
    {
        if (pLocal3->bNotIntro && pLocal3->fLastState < 5)
        {
            pLocal3->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal3, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, false);
        }
        if (!pLocal4->n1A && UnitGetRoom(pArg2->p18) == pLocal4->p08)
        {
            ROOM* pLocal6 = nullptr;
            Object_1409F7650_1 tLocal7;
            ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)((UNIT*)pArg2->p18, &tLocal7);
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(pLocal3->pGame, pLocal4->p08, &tLocal7, 2, 0xBE11, &pLocal6, 8, 100);
            if (pLocal6 && D2GAME_CreatePortalObject(pLocal3->pGame, pArg2->p18, pLocal6, tLocal7.n00, tLocal7.n04, 46, nullptr, 60, 0, 0))
            {
                pLocal4->n1A = 1;
                sub_0000000140DA0740(pArg2->p00, pLocal3->nQuestFlag, 13);
            }
        }
    }
    if (nLocal1 == 177 && nLocal2 == 373)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal3, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 397);
        pLocal4->n04 = 1;
        ((int(*)(void*, void*))ACT2Q4_OpenPalace)(pLocal3, pLocal4);
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        return;
    }
    if (nLocal1 == 201 && nLocal2 == 377)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal3, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 405);
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal3, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal3->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
    }
}

// 0x0000000140EA9110
void ACT2Q4_Callback00_NpcActivate(Object_140EA9110* pArg1, Object_140EA9110_1* pArg2)
{
    Object_140EA9110* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 422);
    if (nLocal3 == 331)
    {
        void* pLocal4 = ((void*(*)(void*))QUESTS_GetGlobalSeed)(pLocal1->p08);
        Object_140EA9110_2* pLocal5 = (Object_140EA9110_2*)(&pLocal1->n20);
        if (pLocal5->n12)
        {
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal4, 3) + 8;
            void* pLocal7 = pArg2->p28;
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pLocal7, nLocal3, nLocal6);
        }
        else
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 7);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 12, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 4);
        return;
    }
    if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 450)))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, 5);
        return;
    }
    if (!pLocal1->n14 || !pLocal1->n11)
        return;
    if (sub_00000001409A5180(pLocal2, 12, 0) == 1)
        return;
    if (pLocal1->n14 >= 5 && !sub_00000001409A5180(pLocal2, 12, 13))
        return;
    int nLocal8 = g_00000001499E76D0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 12)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal3, nLocal8);
}

// 0x0000000140EA9390
static int sub_0000000140EA9390(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 12, 0) && !sub_00000001409A5180(pLocal1, 12, 15) || sub_00000001409A5180(pLocal1, 12, 13) || sub_00000001409A5180(pLocal1, 12, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 11);
    return 0;
}

// 0x0000000140EA9440
static int sub_0000000140EA9440(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 12, 0) == 1 || sub_00000001409A5180(pLocal1, 12, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 11);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 12, 2);
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 12, 3);
        else if (pLocal2->fState == 4)
        {
            if (pLocal2->fLastState == 2 || pLocal2->fLastState == 3)
                sub_00000001409A5220(pLocal1, 12, 4);
            else if (pLocal2->fLastState == 4)
                sub_00000001409A5220(pLocal1, 12, 5);
        }
    }
    return 0;
}

// 0x0000000140EA9580
void* sub_0000000140EA9580(D2QuestDataStrc* pArg1, Object_140EA9580* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"), 262);
    if (nLocal2 == 177)
    {
        Object_140EA9580_1* pLocal3 = (Object_140EA9580_1*)(&pLocal1->tState);
        if (pLocal3->n04 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
            pLocal3->n04 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
        }
    }
}

// 0x0000000140EA9660
static void ACT2Q4_OpenPalace(D2QuestDataStrc* pArg1, Object_140EA9660* pArg2)
{
    pArg2->n12 = 1;
    if (!pArg2->n44)
        pArg2->n4A = 1;
    pArg2->n44 = 2;
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
    if (pArg2->n15 == 1)
    {
        UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->pGame), 2, pArg2->n3C);
        if (pLocal1)
            UNITS_ChangeAnimMode(pLocal1, 2);
    }
}

// 0x0000000140EA9710
static void sub_0000000140EA9710(D2QuestDataStrc* pArg1, void* pArg2, ROOM* pArg3, Object_140EA9710_2* pArg4)
{
    Object_140EA9710* pLocal1 = (Object_140EA9710*)(&pArg1->tState);
    if (pLocal1->n10 == 1)
    {
        void* pLocal2 = SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->pGame)), 1, pLocal1->n40);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140E07BE0((UNIT*)pLocal2, -1);
            MONSTERAI_CloseNpcInteractions((UNIT*)pLocal2, 1);
            if (pLocal3)
                return;
            sub_0000000140B996F0(pLocal2, (*(Object_140C9ED20**)&pArg1->pGame));
            pLocal1->n10 = 0;
        }
    }
    if (pLocal1->n11 == 1)
        return;
    if (ACT2Q6_IsJerhynTalkDone((D2GameStrc*)(*(Object_140C9ED20**)&pArg1->pGame)))
        pArg4->n00 += 15;
    else
        pArg4->n00 -= 10;
    pArg4->n04 -= 3;
    ROOM* pLocal4 = COLLISION_GetRoomBySubTileCoordinates(pArg3, pArg4->n00, pArg4->n04);
    ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)((*(Object_140C9ED20**)&pArg1->pGame), pArg3, pArg4, 3, 256, &pLocal4, 9, 100);
    UNIT* pLocal5 = (UNIT*)D2GAME_SpawnMonster((*(Object_140C9ED20**)&pArg1->pGame), pLocal4, pArg4->n00, pArg4->n04, 201, 1, -1, 0);
    if (!pLocal5)
        pLocal5 = (UNIT*)D2GAME_SpawnMonster((*(Object_140C9ED20**)&pArg1->pGame), pLocal4, pArg4->n00, pArg4->n04, 201, 1, 2, 0);
    if (pLocal5)
    {
        pLocal5->dwFlags |= 0x3000000;
        pLocal1->n11 = 1;
        if (!pLocal1->n19)
        {
            pLocal1->n19 = 1;
            pLocal1->n2C = pArg4->n00;
            pLocal1->n30 = pArg4->n04;
        }
    }
}

// 0x0000000140EA99C0
void ACT2Q4_Callback03_ChangedLevel(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    int nOldLevelId = pArgs->nOldLevelId;
    int nNewLevelId = pArgs->nNewLevelId;
    if (nNewLevelId == 74)
    {
        bool bUpdate = false;
        if (pQuest->fState < 4)
        {
            bUpdate = true;
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
        }
        if (pQuest->fLastState < 4)
        {
            bUpdate = true;
            pQuest->nStatusFlags = 0;
            QUESTS_UnitIterate(pQuest, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
        }
        if (bUpdate)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
        return;
    }
    if (nNewLevelId == 50)
    {
        sub_00000001409A5220(sub_0000000140BC9360((D2GameStrc*)(pQuest->pGame), pArgs->hPlayer), 12, 8);
        sub_00000001409A5220(sub_0000000140BC9360((D2GameStrc*)(pQuest->pGame), pArgs->hPlayer), 12, 7);
    }
    if (nOldLevelId == 40)
    {
        D2Act2Quest4StateStrc* pState = (D2Act2Quest4StateStrc*)(char*)&pQuest->tState;
        if (pState->bSummonerTalks == 1)
        {
            UNIT* hNpc = SUNIT_GetServerUnit(pQuest->pGame, 1, pState->nNpcGUID);
            if (!hNpc)
            {
                pState->bSummonerTalks = 0;
            }
            else
            {
                void* pInteract = sub_0000000140E07BE0(hNpc, -1);
                MONSTERAI_CloseNpcInteractions(hNpc, 1);
                if (pInteract)
                    return;
                sub_0000000140B996F0(hNpc, pQuest->pGame);
                pState->bSummonerTalks = 0;
            }
        }
        if (!pState->bPortalCreated && pState->bJournal)
        {
            UNIT* hJournal = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nJournalGUID);
            if (hJournal)
            {
                D2CoordStrc tCoords;
                UNITS_GetCoords(hJournal, &tCoords);
                sub_0000000140EA9710(pQuest, hJournal, UnitGetRoom(hJournal), (Object_140EA9710_2*)&tCoords);
            }
        }
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pQuest, pArgs);
        void* hQuestRecord = sub_0000000140BC9360((D2GameStrc*)(pArgs->ptGame), pArgs->hPlayer);
        if (sub_00000001409A5180(hQuestRecord, 12, 0) == 1 || sub_00000001409A5180(hQuestRecord, 12, 1) == 1)
            return;
        if (pQuest->fState == 3)
        {
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
        }
        else if (pQuest->fState == 4)
        {
        }
    }
}

// 0x0000000140EA9CE0
static int ACT2Q4_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 12, 0) == 1 || sub_00000001409A5180(pLocal1, 12, 1) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 12, 14);
    return 0;
}

// 0x0000000140EA9D60
void ACT2Q4_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 12, 0) == 1 || sub_00000001409A5180(pLocal1, 12, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != true)
        return;
    sub_00000001409A5220(pLocal1, 12, 13);
    sub_00000001409A5220(pLocal1, 12, 1);
    sub_00000001409A5220(pLocal1, 12, 0);
    sub_00000001409A5340(pLocal1, 12);
    sub_00000001409A5220(pLocal1, 12, 8);
    sub_00000001409A5220(pLocal1, 12, 7);
}

// 0x0000000140EA9E90
static int ACT2Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 12, 0) == 1 || sub_00000001409A5180(pLocal1, 12, 1) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3;
    if (pLocal2 && (nLocal3 = RoomGetLevelID(pLocal2)) == 74)
    {
        sub_00000001409A5220(pLocal1, 12, 13);
        sub_00000001409A5220(pLocal1, 12, 1);
        sub_00000001409A5220(pLocal1, 12, 0);
        sub_00000001409A5340(pLocal1, 12);
        sub_00000001409A5220(pLocal1, 12, 8);
        sub_00000001409A5220(pLocal1, 12, 7);
        unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
        if (nLocal4 != 0xFFFF)
            PARTY_IteratePartyMembers(pArg1, nLocal4, (void*)((void(*)(void*, void*, void*))ACT2Q4_UnitIterate_SetPrimaryGoalDone), nullptr);
    }
    return 0;
}

// 0x0000000140EA9FE0
static bool ACT2Q4_RunSeqFilter(D2QuestDataStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)(*(void**)&pArg1->pGame), pArg1->n18);
    if (pLocal1)
    {
        return ((bool (*)(void*))((*(void**)&pLocal1->pfnStatus)))(pLocal1);
    }
    return false;
}

// 0x0000000140EAA040
bool ACT2Q4_SeqCallback(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        QUESTS_StateDebug(pArg1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 735);
        ACT2Q4_RunSeqFilter(pArg1);
        return true;
    }
    return true;
}

// 0x0000000140EAA0A0
void ACT2Q4_Callback13_PlayerStartedGame(Object_140EAA0A0* pArg1, Object_140EAA0A0_1* pArg2)
{
    Object_140EAA0A0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    Object_140EAA0A0_2* pLocal3 = (Object_140EAA0A0_2*)(&pLocal1->n20);
    if (sub_00000001409A5180(pLocal2, 11, 0))
    {
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    if (sub_00000001409A5180(pLocal2, 12, 0) == 1 || sub_00000001409A5180(pLocal2, 12, 1) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 12, 13);
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
        return;
    }
    if (sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x20747368))
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 1;
    }
    if (sub_00000001409A5180(pLocal2, 12, 5) == 1)
    {
        pLocal1->n13 = 4;
        pLocal1->n14 = 4;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 4) == 1)
    {
        pLocal1->n13 = 3;
        pLocal1->n14 = 4;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 3) == 1)
    {
        pLocal1->n13 = 3;
        pLocal1->n14 = 3;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    else if (sub_00000001409A5180(pLocal2, 12, 2) == 1)
    {
        pLocal1->n13 = 2;
        pLocal1->n14 = 2;
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
    if (sub_00000001409A5180(pLocal2, 10, 0) == 1)
    {
        pLocal3->n12 = 1;
        pLocal3->n44 = 2;
    }
}

// 0x0000000140EAA300
bool ACT2Q4_IsGuardMoving(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 11);
    if (!pLocal1)
        return true;
    Object_140EAA300* pLocal2 = (Object_140EAA300*)(&pLocal1->tState);
    if (!pLocal2->n11)
        return true;
    if (pLocal2->n11 && !((bool(*)(void*))sub_0000000140EA3230)((*(void**)&pLocal1->pGame)) && !sub_0000000140EA2FD0((*(void**)&pLocal1->pGame)) && pLocal1->bNotIntro == 1 && pLocal1->fState < 2)
        return false;
    return true;
}

// 0x0000000140EAA3B0
int ACT2Q4_UnitIterate_CheckDistanceToHaremBlocker(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 14, 0) == 1 || sub_00000001409A5180(pLocal1, 14, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 11);
    Object_140EAA3B0* pLocal3 = (Object_140EAA3B0*)(&pLocal2->tState);
    if ((unsigned int)AIUTIL_GetDistanceToCoordinates(pArg2, pLocal3->n24, pLocal3->n28) > 30)
        return 0;
    pLocal3->n1E = 1;
    pLocal3->n20 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp", 0x454);
    return 1;
}

