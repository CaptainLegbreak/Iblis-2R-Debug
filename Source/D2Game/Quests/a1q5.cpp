// Source/D2Game/Quests/a1q5.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 24 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act1Quest5StateStrc;
struct D2QuestObjectArgStrc;
struct Game;
struct Object_1409F7650_1;
struct Object_140F11CF0;
struct Object_140F11CF0_1;
struct Object_140F1B4D0;
struct Object_140F1B570;
struct Object_140F1B570_ACT1Q5_Callback11_ScrollMessage;
struct Object_140F1B570_ACT1Q5_Callback03_ChangedLevel;
struct Object_140F1B6B0;
struct Object_140F1B940;
struct Object_140F1BC40;
struct Object_140F1BC40_1;
struct Object_140F1BC40_2;
struct Object_140F1BCF0;
struct Object_140F1BCF0_1;
struct Object_140F1BEE0;
struct Object_140F1C170_1;
struct Object_140F1C200;
struct Object_140F1C4C0;
struct Object_140F1C560;
struct Object_140F1C7B0;
struct Object_140F1C8A0_1;
struct Object_140F1C910;
struct Object_140F1C910_2;
struct Object_140F1CBD0;
struct Object_140F1CBD0_1;
struct Quest;
struct QuestHead;
struct Unit;

enum class Byte : unsigned char {};

typedef void (*Fn_140F1B940)(void*);
typedef bool (*Fn_140F1C4C0)(void*);
struct D2Act1Quest5StateStrc
{
    char _unk0x000[0x11B];
    unsigned char bRead;                    // 0x11B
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
struct Object_140F11CF0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140F11CF0_1
{
    char _unk0x00[0x68];
    int an68[1];                            // 0x68
    char _unk0x6C[0x1C];
    unsigned short n88;                     // 0x88
    char _unk0x8A[0x8E];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
};
struct Object_140F1B4D0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x2C];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    int an34[1];                            // 0x34
    char _unk0x38[0x2C];
    unsigned short n64;                     // 0x64
};
struct Object_140F1B570
{
    int an00[1];                            // 0x00
    char _unk0x04[0x2C];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    int an34[1];                            // 0x34
    char _unk0x38[0x2C];
    unsigned short n64;                     // 0x64
};
struct Object_140F1B570_ACT1Q5_Callback11_ScrollMessage
{
    char _unk0x00[0x11A];
    unsigned char n11A;                     // 0x11A
    unsigned char n11B;                     // 0x11B
};
struct Object_140F1B570_ACT1Q5_Callback03_ChangedLevel
{
    char _unk0x00[0x30];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x32];
    unsigned short n64;                     // 0x64
};
struct Object_140F1B6B0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x2C];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    int an34[1];                            // 0x34
    char _unk0x38[0x2C];
    unsigned short n64;                     // 0x64
};
struct Object_140F1B940
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F1BC40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140F1BC40_1
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
};
struct Object_140F1BC40_2
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140F1BCF0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F1BCF0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F1BEE0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140F1C170_1
{
    char _unk0x00[0x64];
    unsigned short n64;                 // 0x64
};
struct Object_140F1C200
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};
struct Object_140F1C4C0
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3];
    int n18;                                // 0x18
};
struct Object_140F1C560
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1C7B0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
    unsigned short n80;                     // 0x80
};
struct Object_140F1C8A0_1
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_140F1C910
{
    char _unk0x00[0x68];
    int a68[8];
    unsigned short n88;                 // 0x88
    char _unk0x8A[0x86];
    void* p110;                         // 0x110
    unsigned char n118;                 // 0x118
    unsigned char n119;                 // 0x119
};
struct Object_140F1C910_2
{
    void* p00;                          // 0x00
};
struct Object_140F1CBD0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x83];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    unsigned char n119;                     // 0x119
    unsigned char n11A;                     // 0x11A
};
struct Object_140F1CBD0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                          // 0x10
};

extern int g_00000001499EB0C8[];   // 0x00000001499EB0C8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static void sub_0000000140F1B4D0(Object_140F1B4D0* pArg1, int nArg2, int nArg3);
static int ACT1Q5_UpdateUnitGUIDLists(Object_140F1B570* pArg1, int nArg2, int nArg3);
static int sub_0000000140F1B6B0(Object_140F1B6B0* pArg1, int nArg2, int nArg3);
static int ACT1Q5_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT1Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F1B940* pArg2);
static int sub_0000000140F1BC40(Object_140F1BC40* pArg1, Object_140F1BC40_1* pArg2);
void ACT1Q5_Callback00_NpcActivate(Object_140F1BCF0* pArg1, Object_140F1BCF0_1* pArg2);
static int ACT1Q5_UnitIterate_SetRewardGranted(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static int ACT1Q5_UnitIterate_AttachCompletionSound(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static void ACT1Q5_FinishCountessQuest(D2QuestDataStrc* pArg1);
void ACT1Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F1C200* pArg2);
unsigned char sub_0000000140F1C4C0(Object_140F1C4C0* pArg1);
static int ACT1Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT1Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static bool ACT1Q5_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2);
static void ACT1Q5_SpawnTowerChestMissiles(D2QuestDataStrc* pArg1, Object_140F1C910* pArg2);
void ACT1Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F1CBD0_1* pArg2);


// 0x0000000140F110C0
int ACT1Q5_ObjectOperate_Moldy(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 5);
    if (!pQuest || !pQuest->bNotIntro)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    QUESTS_SendScrollMessage(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject, 127);
    if (pQuest->fState <= 1)
    {
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp"
        QUESTS_StateDebug(pQuest, 2, __FILE__, __LINE__);
        if (pQuest->fLastState < 1)
        {
            D2Act1Quest5StateStrc* pState = (D2Act1Quest5StateStrc*)(char*)&pQuest->tState;
            pState->bRead = 1;
        }
    }
    return 1;
}

// 0x0000000140F11CF0
void sub_0000000140F11CF0(Object_140F11CF0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 5);
    if (pLocal1)
    {
        Object_140F11CF0_1* pLocal2 = (Object_140F11CF0_1*)(&pLocal1->tState);
        int nLocal3 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 967);
        for (int nLocal4 = 0; nLocal4 < pLocal2->n88; ++nLocal4)
        {
            if (pLocal2->an68[nLocal4] == nLocal3)
                return;
        }
        if (pLocal2->n88 < 8)
        {
            pLocal2->an68[(unsigned long long)(unsigned int)pLocal2->n88] = nLocal3;
            ++pLocal2->n88;
        }
        ((void(*)(void*, void*))ACT1Q5_SpawnTowerChestMissiles)(pLocal1, pLocal2);
        if (pLocal2->n118 && !pLocal2->n119)
            ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((*(Game**)&pLocal1->pGame), (Unit*)pArg1->p08, 7, (*(Game**)&pLocal1->pGame)->n170 + 10, 0, 0, 0);
    }
}

// 0x0000000140F13E70
void sub_0000000140F13E70(void* pArg1, void* pArg2, int nArg3)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 5);
    if (!pLocal1 || !pLocal1->bNotIntro || pLocal1->fState >= 4)
    {
        return;
    }
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, pLocal1->nQuestFlag, 0) == 1)
    {
        return;
    }
    if (nArg3)
    {
        if (pLocal1->fState == 2 || pLocal1->fState == 3)
        {
            sub_00000001409A5220(pLocal2, pLocal1->nQuestFlag, 1);
        }
        return;
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->nQuestFlag, 1) == 1 && pLocal1->fState != 3)
    {
        QUESTS_StateDebug(pLocal1, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 622);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, 1);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)pArg1, 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_UpdateQuestStateFlags);
    }
}

// 0x0000000140F1B4D0
static void sub_0000000140F1B4D0(Object_140F1B4D0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        if (pArg1->n64 >= 12)
            return;
        pArg1->an34[(unsigned long long)(unsigned int)pArg1->n64] = nArg2;
        ++pArg1->n64;
        return;
    }
    if (pArg1->n30 >= 12)
        return;
    pArg1->an00[(unsigned long long)(unsigned int)pArg1->n30] = nArg2;
    ++pArg1->n30;
}

// 0x0000000140F1B570
static int ACT1Q5_UpdateUnitGUIDLists(Object_140F1B570* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->n64; ++nLocal1)
        {
            if (pArg1->an34[nLocal1] == nArg2)
            {
                if (nLocal1 != pArg1->n64 - 1)
                    pArg1->an34[nLocal1] = pArg1->an34[pArg1->n64 - 1];
                --pArg1->n64;
                return 1;
            }
        }
        return 0;
    }
    for (int nLocal2 = 0; nLocal2 < pArg1->n30; ++nLocal2)
    {
        if (pArg1->an00[nLocal2] == nArg2)
        {
            if (nLocal2 != pArg1->n30 - 1)
                pArg1->an00[nLocal2] = pArg1->an00[pArg1->n30 - 1];
            --pArg1->n30;
            return 1;
        }
    }
    return 0;
}

// 0x0000000140F1B6B0
static int sub_0000000140F1B6B0(Object_140F1B6B0* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->n64; ++nLocal1)
        {
            if (pArg1->an34[nLocal1] == nArg2)
                return 1;
        }
        return 0;
    }
    for (int nLocal2 = 0; nLocal2 < pArg1->n30; ++nLocal2)
    {
        if (pArg1->an00[nLocal2] == nArg2)
            return 1;
    }
    return 0;
}

// 0x0000000140F1B760
static int ACT1Q5_UnitIterate_StatusCyclerEx(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 5, 0) || sub_00000001409A5180(pLocal1, 5, 13) || sub_00000001409A5180(pLocal1, 5, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 5);
    return 0;
}

// 0x0000000140F1B7F0
static int ACT1Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1 || sub_00000001409A5180(pLocal1, 5, 1) == 1)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 5);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 5, 2);
        else if (pLocal2->fState == 3)
        {
            switch (Byte(pLocal2->fLastState))
            {
            case Byte(1):
                sub_00000001409A5220(pLocal1, 5, 3);
                break;
            case Byte(2):
                sub_00000001409A5220(pLocal1, 5, 4);
                break;
            case Byte(3):
                sub_00000001409A5220(pLocal1, 5, 5);
                break;
            case Byte(4):
                sub_00000001409A5220(pLocal1, 5, 6);
            }
        }
    }
    return 0;
}

// 0x0000000140F1B940
void ACT1Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F1B940* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    Object_140F1B570_ACT1Q5_Callback11_ScrollMessage* pLocal4 = (Object_140F1B570_ACT1Q5_Callback11_ScrollMessage*)(&pLocal1->tState);
    if (nLocal3 == 127 && pLocal1->bNotIntro)
    {
        unsigned char nLocal5 = 0;
        if (pLocal4->n11B == 1)
        {
            if (pLocal1->fLastState < 1)
            {
                nLocal5 = 1;
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, true);
            }
            if (pLocal1->fLastState == 3)
            {
                nLocal5 = 1;
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, true);
                if (pLocal1->fState < 3)
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 265);
            }
        }
        if (pLocal1->fState < 2)
        {
            nLocal5 = 1;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 272);
        }
        if (nLocal5)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_UpdateQuestStateFlags);
    }
    if ((nLocal2 == 154 || nLocal2 == 150 || nLocal2 == 265 || nLocal2 == 155 || nLocal2 == 148 || nLocal2 == 147) && (nLocal3 == 144 || nLocal3 == 140 || nLocal3 == 145 || nLocal3 == 141 || nLocal3 == 143 || nLocal3 == 142))
    {
        void* pLocal6;
        if ((pLocal6 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal6, 5, 13)) && pLocal4->n11A)
        {
            pLocal4->n11A = 0;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 290);
            (*(Fn_140F1B940*)&pLocal1->pfnStatus)(pLocal1);
        }
        int nLocal7 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 297);
        if (((int(*)(void*, int, int))sub_0000000140F1B6B0)(pLocal4, nLocal7, 1) && ((int(*)(Object_140F1B570_ACT1Q5_Callback11_ScrollMessage*, int, int))ACT1Q5_UpdateUnitGUIDLists)(pLocal4, nLocal7, 1))
            ((void(*)(void*, int, int))sub_0000000140F1B4D0)(pLocal4, nLocal7, 0);
    }
}

// 0x0000000140F1BC40
static int sub_0000000140F1BC40(Object_140F1BC40* pArg1, Object_140F1BC40_1* pArg2)
{
    Object_140F1BC40* pLocal1 = pArg1;
    int nLocal2 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 318);
    Object_140F1BC40_2* pLocal3 = (Object_140F1BC40_2*)(&pLocal1->n20);
    ((int(*)(void*, int))QUESTS_FastRemovePlayerGUID)(&pLocal3->n8C, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 320));
    ((int(*)(void*, int, int))ACT1Q5_UpdateUnitGUIDLists)(pLocal3, nLocal2, 1);
    return ((int(*)(void*, int, int))ACT1Q5_UpdateUnitGUIDLists)(pLocal3, nLocal2, 0);
}

// 0x0000000140F1BCF0
void ACT1Q5_Callback00_NpcActivate(Object_140F1BCF0* pArg1, Object_140F1BCF0_1* pArg2)
{
    Object_140F1BCF0* pLocal1 = pArg1;
    if (!pLocal1->n11)
        return;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 5, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 5, 13);
    if (nLocal3 == 1 && nLocal4 == 0)
        return;
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 348);
    int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 349);
    void* pLocal7 = &pLocal1->n20;
    if (pLocal1->n14 >= 4 && !((int(*)(void*, int, int))sub_0000000140F1B6B0)(pLocal7, nLocal6, 1) && !((int(*)(void*, int, int))sub_0000000140F1B6B0)(pLocal7, nLocal6, 0))
        return;
    if (((int(*)(void*, int, int))sub_0000000140F1B6B0)(pLocal7, nLocal6, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 2);
        return;
    }
    if (nLocal3 == 1 && nLocal4 == 1)
    {
        if (((int(*)(void*, int, int))sub_0000000140F1B6B0)(pLocal7, nLocal6, 0))
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        return;
    }
    int nLocal8 = g_00000001499EB0C8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 5)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal8);
}

// 0x0000000140F1BEE0
static int ACT1Q5_UnitIterate_SetRewardGranted(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) || sub_00000001409A5180(pLocal1, 5, 1))
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return 0;
    if (RoomGetLevelID(pLocal2) != 25)
        return 0;
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pArg1, 5);
    if (!pLocal3)
        return 0;
    int nLocal4 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 422);
    Object_140F1BEE0* pLocal5 = (Object_140F1BEE0*)(&pLocal3->tState);
    if (!((int(*)(void*, int))QUESTS_QuickCheckPlayerGUID)(&pLocal5->n8C, nLocal4))
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal5->n8C, nLocal4);
    sub_00000001409A5220(pLocal1, 5, 0);
    sub_00000001409A5220(pLocal1, 5, 13);
    return 0;
}

// 0x0000000140F1C030
static int ACT1Q5_UnitIterate_AttachCompletionSound(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (pLocal2)
    {
        int nLocal3;
        if ((nLocal3 = RoomGetLevelID(pLocal2)) == 25)
        {
            sub_00000001409A5220(pLocal1, 5, 13);
            sub_00000001409A5220(pLocal1, 5, 0);
            sub_00000001409A52B0(pLocal1, 5, 1);
            SUNIT_AttachSound(pArg2, 44, pArg2);
            D2QuestDataStrc* pLocal4 = QUESTS_GetQuestData(pArg1, 5);
            if (pLocal4)
            {
                void* pLocal5 = &pLocal4->tState;
                ((void(*)(void*, int, int))sub_0000000140F1B4D0)(pLocal5, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 488), 1);
            }
        }
        else
            sub_00000001409A5220(pLocal1, 5, 14);
    }
    return 0;
}

// 0x0000000140F1C170
static void ACT1Q5_FinishCountessQuest(D2QuestDataStrc* pArg1)
{
    ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)((D2GameStrc*)(*(void**)&pArg1->pGame), 0, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_AttachCompletionSound);
    sub_0000000140DA0740((*(void**)&pArg1->pGame), 5, 13);
    Object_140F1C170_1* pLocal1 = (Object_140F1C170_1*)(&pArg1->tState);
    if (!pLocal1->n64)
    {
        pArg1->bActive = 0;
        return;
    }
    ((long long*)&pArg1->apfnCallbacks)[10] = (long long)sub_0000000140F1BC40;
}

// 0x0000000140F1C200
void ACT1Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F1C200* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    int nLocal3 = pArg2->n30;
    if (pLocal1->bNotIntro)
    {
        if (nLocal3 == 20)
        {
            if (!pLocal1->fState)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 534);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, true);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_UpdateQuestStateFlags);
            }
            else if (pLocal1->fState <= 3 && pLocal1->fLastState == 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, true);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_UpdateQuestStateFlags);
            }
            return;
        }
        if (nLocal3 == 25)
        {
            if (pLocal1->bNotIntro && pLocal1->fState < 4 && pLocal1->fLastState != 2)
            {
                if (pLocal1->fState != 3)
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 553);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, true);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_UpdateQuestStateFlags);
            }
            return;
        }
    }
    if (nLocal2 == 1)
    {
        if (pLocal1->fState == 2)
        {
            void* pLocal4;
            if ((pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0)) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 572);
            return;
        }
        if (pLocal1->fState == 5 && pLocal1->bNotIntro)
        {
            Object_140F1B570_ACT1Q5_Callback03_ChangedLevel* pLocal5 = (Object_140F1B570_ACT1Q5_Callback03_ChangedLevel*)(&pLocal1->tState);
            if (((int(*)(Object_140F1B570_ACT1Q5_Callback03_ChangedLevel*, int, int))ACT1Q5_UpdateUnitGUIDLists)(pLocal5, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 577), 0) && !pLocal5->n30 && !pLocal5->n64)
                pLocal1->bActive = 0;
        }
    }
}

// 0x0000000140F1C4C0
unsigned char sub_0000000140F1C4C0(Object_140F1C4C0* pArg1)
{
    if (pArg1->n14 < 2 && pArg1->n11 == 1)
        return 1;
    if (pArg1->n14 == 5 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140F1C4C0*)&pLocal1->pfnStatus)(pLocal1);
        return 0;
    }
    else
        return 1;
}

// 0x0000000140F1C560
bool sub_0000000140F1C560(Object_140F1C560* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n20;
    if (sub_0000000140F1B6B0((Object_140F1B6B0*)pLocal1, UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 664), 1) && nArg2 != 155 && nArg2 != 147)
    {
        return true;
    }
    return false;
}

// 0x0000000140F1C5E0
static int ACT1Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 5, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 5, 0);
    return 0;
}

// 0x0000000140F1C660
void ACT1Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 0) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3))
        return;
    sub_00000001409A5220(pLocal1, 5, 13);
    sub_00000001409A5220(pLocal1, 5, 0);
}

// 0x0000000140F1C720
static int ACT1Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 5, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)ACT1Q5_UnitIterate_SetPrimaryGoalDone, 0);
        }
    }
    return 0;
}

// 0x0000000140F1C7B0
void ACT1Q5_UpdatePlayerListQuestState(D2GameStrc* pArg1, Object_140F1C7B0* pArg2, int nArg3, unsigned int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < pArg2->n80; ++nLocal1)
    {
        UNIT* pLocal2 = SUNIT_GetServerUnit(pArg1, 0, pArg2->an00[nLocal1]);
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000140BC9360(pArg1, pLocal2);
            if (sub_00000001409A5180(pLocal3, nArg3, 0) == 1)
                continue;
            sub_00000001409A5220(pLocal3, nArg3, 13);
            sub_00000001409A5220(pLocal3, nArg3, 0);
            if (nArg4 != 0)
                SUNIT_AttachSound(pLocal2, (unsigned short)nArg4, pLocal2);
        }
    }
}

// 0x0000000140F1C8A0
static bool ACT1Q5_Timer_StatusCycler(void* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F1C8A0_1* pLocal1 = (Object_140F1C8A0_1*)(&pArg2->tState);
    if (pArg2->fState == 5)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 13, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_StatusCyclerEx, 1);
    }
    pLocal1->n11C = 0;
    return true;
}

// 0x0000000140F1C910
static void ACT1Q5_SpawnTowerChestMissiles(D2QuestDataStrc* pArg1, Object_140F1C910* pArg2)
{
    if (!pArg2->n118 || pArg2->n119)
    {
        return;
    }
    void* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < pArg2->n88; ++nLocal2)
    {
        void* pLocal3 = SUNIT_GetServerUnit((D2GameStrc*)(*(void**)&pArg1->pGame), 2, pArg2->a68[nLocal2]);
        if (pLocal3)
        {
            Object_140F1C910_2 tLocal4;
            tLocal4.p00 = pArg2->p110;
            if (!pLocal1)
            {
                void* pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal3), *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4));
                if (pLocal5)
                {
                    pLocal1 = D2GAME_SpawnMonster((*(void**)&pArg1->pGame), pLocal5, *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4), 326, 12, -1, 8);
                }
                if (!pLocal1)
                {
                    UNITS_GetCoords((UNIT*)pLocal3, (D2CoordStrc*)((Object_1409F7650_1*)(&tLocal4)));
                    *(int*)((char*)&tLocal4 + 0) += 5;
                    *(int*)((char*)&tLocal4 + 4) += 5;
                    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal3), *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4));
                    pLocal1 = D2GAME_SpawnMonster((*(void**)&pArg1->pGame), pLocal5, *(int*)((char*)&tLocal4 + 0), *(int*)((char*)&tLocal4 + 4), 326, 12, -1, 8);
                }
            }
            if (pLocal1)
            {
                pArg2->n119 = 1;
                int nLocal6 = UnitGetGameY((UNIT*)pLocal3);
                int nLocal7 = UnitGetGameX((UNIT*)pLocal3);
                void* pLocal8 = (*(void**)&pArg1->pGame);
                void* pLocal9 = D2GAME_CreateMissile((D2GameStrc*)pLocal8, (UNIT*)pLocal1, 0, 1, -1, 332, nLocal7, nLocal6);
                if (pLocal9)
                {
                    sub_0000000140AF1B20(pLocal9, pArg2->a68[nLocal2]);
                    sub_0000000140AF2320(pLocal9, 0);
                    void* pLocal10 = UnitGetRoom((UNIT*)pLocal9);
                    DUNGEON_ToggleHasPortalFlag((ROOM*)pLocal10, 0);
                }
            }
        }
    }
}

// 0x0000000140F1CBD0
void ACT1Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F1CBD0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F1CBD0* pLocal2 = (Object_140F1CBD0*)(&pLocal1->tState);
    ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pArg2->p10, (Object_1409F7650_1*)(&pLocal2->n110));
    if (pLocal1->bNotIntro)
    {
        QUESTS_DebugOutput((*(Game**)&pLocal1->pGame), (void*)"Finished quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 848);
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 850);
        pLocal2->n11A = 1;
        ((void(*)(void*))ACT1Q5_FinishCountessQuest)(pLocal1);
        pLocal2->n118 = 1;
        ((void**)&pLocal1->apfnCallbacks)[8] = nullptr;
        sub_0000000140DA0740(pArg2->p00, pLocal1->nQuestFlag, 13);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_SetRewardGranted);
        ACT1Q5_UpdatePlayerListQuestState(pArg2->p00, (Object_140F1C7B0*)(&pLocal2->n8C), pLocal1->nQuestFlag, 44);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q5_UnitIterate_SetCompletionFlag);
        QUESTS_CreateTimer((Quest*)pLocal1, (void*)((bool(*)(void*, void*))ACT1Q5_Timer_StatusCycler), 7);
    }
    ((void(*)(void*, void*))ACT1Q5_SpawnTowerChestMissiles)(pLocal1, pLocal2);
    if (!pLocal2->n119)
        ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((*(Game**)&pLocal1->pGame), (Unit*)pArg2->p10, 7, (*(Game**)&pLocal1->pGame)->n170 + 10, 22, 0, 0);
}

