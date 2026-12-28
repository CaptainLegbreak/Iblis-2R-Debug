// Source/D2Game/Quests/a3q2.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 8 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act3Quest2StateStrc;
struct D2ObjectsTxt;
struct D2QuestDataStrc_in36AB0;
struct Object_140C9ED20;
struct Object_140F323B0;
struct Object_140F323B0_1;
struct Object_140F36270;
struct Object_140F36270_1;
struct Object_140F36700;
struct Object_140F36770;
struct Object_140F36A00;
struct Object_140F36A00_1;
struct Object_140F36AB0;
struct Object_140F43930;


struct D2Act3Quest2StateStrc
{
    unsigned char bCreated;                 // 0x000
    char _unk0x001[0x3];
    int nObjectGUID;                        // 0x004
    int nMode;                              // 0x008
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
struct D2QuestDataStrc_in36AB0
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
    char _unk0x22[0x24E];
    void* ap270[1];                         // 0x270
};
struct Object_140F323B0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140F323B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140F36270
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};
struct Object_140F36270_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F36700
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_140F36770
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};
struct Object_140F36A00
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F36A00_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140F36AB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F43930
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
};



void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void sub_0000000140F36270(Object_140F36270* pArg1, Object_140F36270_1* pArg2);
void ACT3Q2_Callback03_ChangedLevel(void* pArg1, Object_140F36700* pArg2);
bool sub_0000000140F36770(Object_140F36770* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5);
static void ACT3Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F36A00* pArg2);
void sub_0000000140F36AB0(D2QuestDataStrc* pArg1, Object_140F36AB0* pArg2);
void* sub_0000000140F43930(Object_140F43930* pArg1, unsigned char nArg2);


// 0x0000000140F323B0
void sub_0000000140F323B0(Object_140F323B0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 16);
    if (pLocal1)
    {
        Object_140F323B0_1* pLocal2 = (Object_140F323B0_1*)(&pLocal1->tState);
        pLocal2->n00 = 1;
        pLocal2->n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 998);
        if (!pLocal1->bNotIntro)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
            return;
        }
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, pLocal2->n08);
    }
}

// 0x0000000140F33810
void ACT3Q2_OpenObject(D2QuestDataStrc* pQuest, void* pArgs)
{
    UNIT* hObject = nullptr;
    D2Act3Quest2StateStrc* pState = (D2Act3Quest2StateStrc*)(char*)&pQuest->tState;
    if (pState->bCreated == 1)
    {
        hObject = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nObjectGUID);
        if (!hObject)
        {
            pState->nMode = 2;
            return;
        }
        UNITS_ChangeAnimMode(hObject, pState->nMode);
        if (pState->nMode != 2)
        {
            pState->nMode = 2;
#line 981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pQuest->pGame->gameVersion, UnitGetClassEx(hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pQuest->pGame, hObject, 1, pQuest->pGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        }
    }
}

// 0x0000000140F36270
void sub_0000000140F36270(Object_140F36270* pArg1, Object_140F36270_1* pArg2)
{
    Object_140F36270* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 164);
    if (nLocal3 == 245)
    {
        if (pLocal1->n14 >= 1 && !sub_00000001409A5180(pLocal2, 18, 2))
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 0);
            return;
        }
        int nLocal4 = 0;
        int nLocal5 = 0;
        int nLocal6 = 0;
        int nLocal7 = 0;
        int nLocal8 = 0;
        int nLocal9 = 0;
        if (sub_0000000140C08760((D2GameStrc*)(pLocal1->p08), pArg2->p18, 0x20326671))
        {
            ++nLocal5;
            if (!sub_00000001409A5180(pLocal2, 18, 7) && sub_0000000140F337A0(pLocal1->p08))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 5);
                return;
            }
        }
        if (sub_0000000140C08760((D2GameStrc*)(pLocal1->p08), pArg2->p18, 0x20316671))
        {
            ++nLocal4;
            ++nLocal6;
            if (!sub_00000001409A5180(pLocal2, 18, 5))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 4);
                return;
            }
        }
        if (sub_0000000140C08760((D2GameStrc*)(pLocal1->p08), pArg2->p18, 0x20796571))
        {
            ++nLocal4;
            ++nLocal7;
            if (!sub_00000001409A5180(pLocal2, 18, 3))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 1);
                return;
            }
        }
        if (sub_0000000140C08760((D2GameStrc*)(pLocal1->p08), pArg2->p18, 0x20726871))
        {
            ++nLocal4;
            ++nLocal8;
            if (!sub_00000001409A5180(pLocal2, 18, 6))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 2);
                return;
            }
        }
        if (sub_0000000140C08760((D2GameStrc*)(pLocal1->p08), pArg2->p18, 0x20726271))
        {
            ++nLocal4;
            ++nLocal9;
            if (!sub_00000001409A5180(pLocal2, 18, 4))
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 3);
                return;
            }
        }
        if (nLocal4 > 0)
        {
            if (nLocal6 != 0)
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 10);
                return;
            }
            if (nLocal8 != 0)
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 8);
                return;
            }
            if (nLocal7 != 0)
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 7);
                return;
            }
            if (nLocal9 != 0)
            {
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 9);
                return;
            }
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 6);
            return;
        }
        if (nLocal5 != 0)
        {
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 11);
            return;
        }
        if (sub_00000001409A5180(pLocal2, 18, 2))
            QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal3, 6);
    }
}

// 0x0000000140F36700
void ACT3Q2_Callback03_ChangedLevel(void* pArg1, Object_140F36700* pArg2)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    int nLocal2 = pArg2->n30;
    if (nLocal2 == 77 && pLocal1->bNotIntro && pLocal1->fState < 3)
    {
        QUESTS_StateDebug(pLocal1, 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 298);
    }
}

// 0x0000000140F36770
bool sub_0000000140F36770(Object_140F36770* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (!sub_00000001409A5180(pArg4, 15, 0))
        return true;
    int nLocal1 = sub_00000001409A5180(pArg4, 18, 2);
    if (nLocal1 != 0 || pArg1->n11 && pArg1->n14 >= 2)
        *pArg5 = 1;
    int nLocal2 = 0;
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20326671))
    {
        if (sub_0000000140F337A0(pArg1->p08))
            *pArg5 = 6;
        else
            *pArg5 = 12;
        return true;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20316671))
    {
        ++nLocal2;
        nLocal3 = 1;
    }
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20796571))
    {
        ++nLocal2;
        nLocal4 = 1;
    }
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20726871))
    {
        ++nLocal2;
        nLocal5 = 1;
    }
    if (sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20726271))
    {
        ++nLocal2;
        nLocal6 = 1;
    }
    if (nLocal2 == 4)
    {
        if (!sub_00000001409A5180(pArg4, 18, 5))
            *pArg5 = 7;
        else
            *pArg5 = 5;
        return true;
    }
    if (nLocal2 != 0)
    {
        if (nLocal4 == 0)
            *pArg5 = 1;
        else if (nLocal6 == 0)
            *pArg5 = 2;
        else if (nLocal5 == 0)
            *pArg5 = 4;
        else if (nLocal3 == 0)
            *pArg5 = 3;
        else
            *pArg5 = 7;
        return true;
    }
    if (nLocal1 != 0)
        *pArg5 = 1;
    else if (pArg1->n14 > 1)
        *pArg5 = 1;
    else
        *pArg5 = 0;
    return true;
}

// 0x0000000140F36A00
static void ACT3Q2_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F36A00* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp"), 433);
    Object_140F36A00_1* pLocal3 = (Object_140F36A00_1*)(&pLocal1->tState);
    if (nLocal2 == 245 && pLocal3->n01 == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q2_UnitIterate_StatusCyclerEx, true);
        ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
    }
}

// 0x0000000140F36AB0
void sub_0000000140F36AB0(D2QuestDataStrc* pArg1, Object_140F36AB0* pArg2)
{
    D2QuestDataStrc_in36AB0* pLocal1 = ((D2QuestDataStrc_in36AB0*)pArg1);
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 245)
    {
        switch (nLocal3)
        {
        case 543:
            ((void(*)(D2QuestDataStrc_in36AB0*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q2.cpp", 462);
            sub_00000001409A5220(pLocal4, 18, 2);
            pLocal1->n21 = 1;
            pLocal1->ap270[2] = (void*)ACT3Q2_Callback02_NpcDeactivate;
            break;
        case 545:
            sub_00000001409A5220(pLocal4, 18, 3);
            break;
        case 544:
            sub_00000001409A5220(pLocal4, 18, 6);
            break;
        case 546:
            sub_00000001409A5220(pLocal4, 18, 4);
            break;
        case 547:
            sub_00000001409A5220(pLocal4, 18, 5);
            break;
        case 548:
            sub_00000001409A5220(pLocal4, 18, 7);
        }
    }
}

// 0x0000000140F43930
void* sub_0000000140F43930(Object_140F43930* pArg1, unsigned char nArg2)
{
    void* pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1->p08), 0, pArg1->n00);
    if (pLocal1)
    {
        return QUESTS_CreateItem((D2GameStrc*)(pArg1->p08), (UNIT*)pLocal1, 0x206E6972, pArg1->n10, 6, 1);
    }
}

