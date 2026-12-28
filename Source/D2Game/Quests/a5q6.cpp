// Source/D2Game/Quests/a5q6.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 14 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Game.h"
#include "D2R/Quest.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"


struct D2CoordStrc;
struct D2ObjectsTxt;
struct Object_140C833A0;
struct Object_140C903A0;
struct Object_140E17400;
struct Object_140E17400_1;
struct Object_140E17400_2;
struct Object_140E175D0;
struct Object_140E175D0_1;
struct Object_140E17810;
struct Object_140E17810_1;
struct Object_140E17810_2;
struct Object_140E17E40;
struct Object_140E18010;
struct Object_140E18190;
struct Object_140E18190_3;
struct Object_140E18630;
struct Object_140E18630_2;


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
struct Object_140E17400
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                  // 0x20
};
struct Object_140E17400_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140E17400_2
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_140E175D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x2E0];
    int n2F0;                               // 0x2F0
};
struct Object_140E175D0_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x10];
    unsigned short n30;                     // 0x30
};
struct Object_140E17810
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140E17810_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E17810_2
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140E17E40
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};
struct Object_140E18010
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03;
    short _unk0x04;
};
struct Object_140E18190
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    ROOM* p90;                              // 0x90
};
#pragma pack(push, 1)
struct Object_140E18190_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140E18630
{
    unsigned char n00;                  // 0x00
    unsigned short n01;                 // 0x01
    unsigned short a03[6];
    char _unk0x0F[0x1];
};
#pragma pack(pop)
struct Object_140E18630_2
{
    char _unk0x00[0xAC];
    unsigned short nAC;                 // 0xAC
};

extern int g_00000001499DEEA8[];   // 0x00000001499DEEA8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static int ACT5Q6_UnitIterate_CreateLastPortal(D2GameStrc* ptGame, UNIT* hPlayer, void* pData);
void ACT5Q6_Callback02_NpcDeactivate(void* pArg1, Object_140E17400_1* pArg2);
static int ACT5Q6_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void sub_0000000140E175D0(Object_140E175D0* pArg1, Object_140E175D0_1* pArg2);
void ACT5Q6_Callback00_NpcActivate(Object_140E17810* pArg1, Object_140E17810_1* pArg2);
static void ACT5Q6_CompleteQuestForPlayer(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT5Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q6_UnitIterate_AttachCompletionSound(void* pArg1, UNIT* pArg2, void* pArg3);
static int ACT5Q6_UnitIterate_SetRewardGranted(void* pArg1, UNIT* pArg2, void* pArg3);
void ACT5Q6_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
static void ACT5Q6_SendZooMonsterId(void* pArg1, void* pArg2);
void ACT5Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140E17210
static int ACT5Q6_UnitIterate_CreateLastPortal(D2GameStrc* ptGame, UNIT* hPlayer, void* pData)
{
    ROOM* hRoom = UnitGetRoom(hPlayer);
    if (hRoom)
    {
        int nLevelId = RoomGetLevelID(hRoom);
        if (nLevelId == 132)
        {
            D2CoordStrc tCoords;
            UNITS_GetCoords(hPlayer, &tCoords);
            tCoords.nX += 5;
            ROOM* hFreeRoom = UnitGetRoom(hPlayer);
            ((void(*)(void*, void*, void*, int, int, void*, int, int))QUESTS_GetFreePosition)(ptGame, hRoom, &tCoords, 5, 0x1C09, &hFreeRoom, 18, 100);
            if (hFreeRoom)
            {
                UNIT* hPortal = sub_0000000140C98E50(2, 565, tCoords.nX, tCoords.nY, ptGame, (UNIT*)hFreeRoom, 1, 1, 0, 0);
                if (hPortal)
                {
#line 132 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp"
                    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hPortal, __FILE__, __LINE__));
                    EVENT_SetEvent(ptGame, hPortal, 1, 1 + ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
                }
            }
            return 1;
        }
    }
    return 0;
}

// 0x0000000140E17400
void ACT5Q6_Callback02_NpcDeactivate(void* pArg1, Object_140E17400_1* pArg2)
{
    Object_140E17400* pLocal1 = (Object_140E17400*)pArg1;
    Object_140E17400_2* pLocal2 = (Object_140E17400_2*)(&pLocal1->n20);
    unsigned short nLocal3 = (unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp", 154);
    if (nLocal3 == 521 && !pLocal2->nA0)
    {
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pLocal1->p08, 0, pArg2->p18, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_CreateLastPortal);
        pLocal2->nA0 = 1;
    }
}

// 0x0000000140E174A0
static int ACT5Q6_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1 || sub_00000001409A5180(pLocal1, 40, 1) == 1)
    {
        return 0;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != 4)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal4 = (D2QuestDataStrc*)QUESTS_GetQuestData(pArg1, 36);
    if (pLocal4)
    {
        if (pLocal4->fState == 2)
        {
            sub_00000001409A5220(pLocal1, 40, 2);
        }
        else
        {
            if (pLocal4->fState == 3)
            {
                sub_00000001409A5220(pLocal1, 40, 3);
            }
        }
    }
    return 0;
}

// 0x0000000140E175D0
void sub_0000000140E175D0(Object_140E175D0* pArg1, Object_140E175D0_1* pArg2)
{
    Object_140E175D0* pLocal1 = pArg1;
    unsigned short nLocal2 = pArg2->n30;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    switch (nLocal2)
    {
    case 20178:
        nLocal14 = pLocal1->n2F0;
        pLocal8 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal8, nLocal14, 4);
        break;
    case 20177:
        nLocal13 = pLocal1->n2F0;
        pLocal7 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal7, nLocal13, 5);
        break;
    case 20179:
        nLocal12 = pLocal1->n2F0;
        pLocal6 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal6, nLocal12, 6);
        break;
    case 20175:
        nLocal11 = pLocal1->n2F0;
        pLocal5 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal5, nLocal11, 7);
        break;
    case 20180:
        nLocal10 = pLocal1->n2F0;
        pLocal4 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal4, nLocal10, 8);
        break;
    case 20176:
        nLocal9 = pLocal1->n2F0;
        pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
        sub_00000001409A5220(pLocal3, nLocal9, 9);
    }
}

// 0x0000000140E17810
void ACT5Q6_Callback00_NpcActivate(Object_140E17810* pArg1, Object_140E17810_1* pArg2)
{
    Object_140E17810* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp", 243);
    Object_140E17810_2* pLocal4 = (Object_140E17810_2*)(&pLocal1->n20);
    if (nLocal3 >= 537 && nLocal3 <= 539)
    {
        if (sub_0000000140E0D9A0(pLocal1->p08) && (pLocal1->n14 == 1 && !pLocal4->n98 || pLocal1->n14 == 2 && pLocal4->n98))
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 40, 0))
    {
        switch (nLocal3)
        {
        case 511:
            if (!sub_00000001409A5180(pLocal2, 40, 4))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 520:
            if (!sub_00000001409A5180(pLocal2, pLocal1->n2F0, 10))
            {
                if (!sub_00000001409A5180(pLocal2, 40, 5))
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 4);
                else if (sub_00000001409A5180(pLocal2, 40, 13))
                    QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 5);
            }
            break;
        case 513:
            if (!sub_00000001409A5180(pLocal2, 40, 6))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 521:
            if (sub_00000001409A5180(pLocal2, 40, 13))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
            break;
        case 515:
            if (!sub_00000001409A5180(pLocal2, 40, 8))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
            else if (sub_00000001409A5180(pLocal2, 40, 13))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
            break;
        case 512:
            if (!sub_00000001409A5180(pLocal2, 40, 9))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
                break;
            }
            if (sub_00000001409A5180(pLocal2, 40, 13))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
        }
        return;
    }
    if (pLocal1->n14 >= 4)
        return;
    int nLocal5 = g_00000001499DEEA8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal5 != -1 && (unsigned long long)(long long)nLocal5 < 9)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, nLocal5);
}

// 0x0000000140E17C90
void ACT5Q6_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 40, 0) == 1 || sub_00000001409A5180((void**)pLocal1, 40, 1) == 1)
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
    sub_00000001409A5220((void**)pLocal1, 40, 0);
    sub_00000001409A5220((void**)pLocal1, 40, 13);
    int nLocal4 = pArg1->bDifficultyLevel;
    void* pLocal5 = UnitGetClient((UNIT*)pArg2);
    CLIENTS_UpdateCharacterProgression((D2ClientStrc*)pLocal5, 5, nLocal4);
}

// 0x0000000140E17E40
static void ACT5Q6_CompleteQuestForPlayer(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_00000001409A5220(pArg3, 40, 13);
    sub_00000001409A5220(pArg3, 40, 0);
    int nLocal1 = pArg1->bDifficultyLevel;
    D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
    CLIENTS_UpdateCharacterProgression((D2ClientStrc*)((Object_140C833A0*)pLocal2), 5, nLocal1);
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 36);
    if (pLocal3)
    {
        Object_140E17E40* pLocal4 = (Object_140E17E40*)(&pLocal3->tState);
        ++pLocal4->n88;
    }
}

// 0x0000000140E17F00
static int ACT5Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT5Q6_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140E17F90
static int ACT5Q6_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 40, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 36, 0);
    return 0;
}

// 0x0000000140E18010
static int ACT5Q6_UnitIterate_AttachCompletionSound(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 13))
    {
        D2ClientStrc* pLocal2 = UnitGetClient(pArg2);
        Object_140E18010 tLocal3 = {};
        tLocal3.n00 = 93;
        tLocal3.n01 = 36;
        tLocal3.n02 = 2;
        SCMD_SendPacket0x5D(pLocal2, &tLocal3);
        SUNIT_AttachSound(pArg2, 90, pArg2);
    }
    return 0;
}

// 0x0000000140E180B0
static int ACT5Q6_UnitIterate_SetRewardGranted(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 40, 0) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
        if (RoomGetLevelID(pLocal2) == 132 && !sub_00000001409A5180(pLocal1, 40, 0) && !sub_00000001409A5180(pLocal1, 40, 1))
            ACT5Q6_CompleteQuestForPlayer((D2GameStrc*)pArg1, pArg2, pLocal1);
    }
    return 0;
}

// 0x0000000140E18190
void ACT5Q6_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E18190* pLocal2 = (Object_140E18190*)(&pLocal1->tState);
    QUESTS_TriggerFX((D2GameStrc*)(pLocal1->pGame), 19);
    if (pLocal1->bNotIntro)
    {
        unsigned char nLocal3 = 0;
        bool bLocal4 = false;
        pLocal2->p90 = UnitGetRoom(pArg2->hTarget);
        if (!pLocal2->p90)
            return;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_StatusCyclerEx, true);
        if ((*(void**)&pArg2->hPlayer))
        {
            if (pLocal1->bNotIntro && !sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pArg2->ptGame), (*(void**)&pArg2->hPlayer)), 40, 0))
            {
                nLocal3 = 1;
                bLocal4 = sub_0000000140C8FFD0(pArg2->ptGame);
            }
            pLocal2->n88 = 0;
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_SetRewardGranted);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_SetCompletionFlag);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->ptGame, 0, pArg2->hTarget, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_AttachCompletionSound);
            sub_0000000140DA0740(pLocal1->pGame, 40, 13);
            if (nLocal3)
            {
                int nLocal5 = (pLocal1->pGame->bDifficultyLevel * 4 + 1) * 0x5DC;
                unsigned int nLocal6 = (pLocal1->pGame->bDifficultyLevel * 4 + 2) * 0x5DC;
                nLocal6 = nLocal6 < 0xFFFF ? nLocal6 : 0xFFFF;
                for (int nLocal7 = 0; nLocal7 < pLocal2->n88; ++nLocal7)
                {
                    sub_0000000140DA1400(pLocal1, pArg2, 95);
                    int nLocal8 = sub_0000000140A3ED30(QUESTS_GetGlobalSeed((D2GameStrc*)(pLocal1->pGame)), nLocal5, nLocal6);
                    UNIT* pLocal9 = pArg2->hTarget;
                    D2GameStrc* pLocal10 = pLocal1->pGame;
                    sub_0000000140C0A440(pLocal10, pLocal9, (unsigned int)nLocal8);
                }
            }
            if (bLocal4)
            {
                Object_140E18190_3 tLocal11 = {};
                tLocal11.n00 = 90;
                tLocal11.n01 = 19;
                tLocal11.n03 = 0;
                GameBroadcastSystemMessage(pArg2->ptGame, &tLocal11);
                sub_0000000140C90480((Object_140C903A0*)pArg2->ptGame, 1);
                void* pLocal12 = DesecrateGetCurrentScheduledZone(nullptr);
                if (pLocal12)
                    sub_0000000140C900A0(pArg2->ptGame, pLocal12, 1);
                sub_0000000140CCBC20(pArg2->ptGame);
            }
        }
        if (pLocal1->fState != 5)
            pLocal1->fState = 5;
    }
    int nLocal13 = UnitGetGameY(pArg2->hTarget);
    int nLocal14 = UnitGetGameX(pArg2->hTarget);
    UNIT* pLocal15 = pArg2->hTarget;
    D2GameStrc* pLocal16 = pArg2->ptGame;
    UNIT* pLocal17 = (UNIT*)D2GAME_CreateMissile(pLocal16, pLocal15, 0, 1, -1, 625, nLocal14, nLocal13);
    if (pLocal17)
    {
        ROOM* pLocal18 = UnitGetRoom(pLocal17);
        DUNGEON_ToggleHasPortalFlag(pLocal18, 0);
    }
}

// 0x0000000140E18630
static void ACT5Q6_SendZooMonsterId(void* pArg1, void* pArg2)
{
    void* pLocal1 = UnitGetClient((UNIT*)pArg2);
    Object_140E18630 tLocal2;
    memset(&tLocal2, 0, 15);
    tLocal2.n00 = 80;
    tLocal2.n01 = 36;
    D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 36);
    Object_140E18630_2* pLocal4 = (Object_140E18630_2*)(&pLocal3->tState);
    tLocal2.a03[0] = pLocal4->nAC;
    sub_0000000140C79BB0(pLocal1, &tLocal2);
}

// 0x0000000140E18710
void ACT5Q6_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 109)
        ACT5Q6_SendZooMonsterId((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
    if (nLocal2 == 109)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 1) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q6.cpp", 598);
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_StatusCyclerEx, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_UpdateQuestStateFlags);
        }
    }
    if (nLocal3 >= 131)
    {
        if (pLocal1->bNotIntro && pLocal1->fLastState < 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_StatusCyclerEx, true);
        }
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q6_UnitIterate_UpdateQuestStateFlags);
    }
}

