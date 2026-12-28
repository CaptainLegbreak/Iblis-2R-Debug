// Source/D2Game/Quests/a3q4.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act3Quest4StateStrc;
struct D2ItemMatchStrc;
struct D2ItemMatchStrc_in3B2B0;
struct D2ItemsTxt;
struct D2NoValueStrc;
struct D2PlayerDataStrc;
struct Object_140E1D750;
struct Object_140F33A30;
struct Object_140F33B70;
struct Object_140F33B70_1;
struct Object_140F39BA0;
struct Object_140F39BA0_1;
struct Object_140F39EF0;
struct Object_140F39EF0_1;
struct Object_140F3A070;
struct Object_140F3A240;
struct Object_140F3AB40;
struct Object_140F3AD10;
struct Object_140F3AE00;
struct Object_140F3AE00_1;
struct Object_140F3AE00_2;
struct Object_140F3AE00_3;
struct Object_140F3B200;
struct Object_140F3B5C0;
struct Object_140F3B5C0_1;
struct Value_140F3AE00;

enum class Byte : unsigned char {};

typedef void (*D2QuestCallback)(D2QuestDataStrc* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction)(D2QuestDataStrc* pQuest);
typedef bool (*Fn_140F3AD10)(void*);
struct D2Act3Quest4StateStrc
{
    char _unk0x00[0x8];
    unsigned char b08;                      // 0x08
    unsigned char b09;                      // 0x09
    unsigned char b0A;                      // 0x0A
    unsigned char b0B;                      // 0x0B
    int _unk0x0C;
    int nItems;                             // 0x10
    char _unk0x14[0x1];
    unsigned char b15;                      // 0x15
    int nTalk;                              // 0x18
};
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
struct D2ItemMatchStrc_in3B2B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc_in3B2B0(unsigned char&& nValue);   // 0x0000000140E1D750
    D2ItemMatchStrc_in3B2B0(const D2ItemMatchStrc_in3B2B0& tOther);
};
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
struct D2NoValueStrc
{
    char n00;                               // 0x00
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ahQuestRecords[3];                // 0x40
};
struct Object_140F33A30
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};
struct Object_140F33B70
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F33B70_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    int n04;                            // 0x04
};
struct Object_140F39BA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140F39BA0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F39EF0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140F39EF0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
};
struct Object_140F3A070
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
};
struct Object_140F3A240
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140F3AB40
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140F3AD10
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
struct Object_140F3AE00
{
    char _unk0x00[0x40];
    long long a40[1];
};
struct Object_140F3AE00_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};
struct Object_140F3AE00_2
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                  // 0x20
};
struct Object_140F3AE00_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0xA];
    unsigned char n0C;                  // 0x0C
};
struct Object_140F3B200
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
};
struct Object_140F3B5C0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x9];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
};
struct Object_140F3B5C0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Value_140F3AE00
{
    Value_140F3AE00(const Value_140F3AE00&);
    unsigned char a00[2];
};

extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT3Q4_Callback00_NpcActivate(Object_140F39BA0* pArg1, Object_140F39BA0_1* pArg2);
int ACT3Q4_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2);
static void ACT3Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F39EF0* pArg2);
static int ACT3Q4_UpdatePartyQuestState(void* pArg1, void* pArg2, void* pArg3);
void ACT3Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
void ACT3Q4_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F3AB40* pArg2);
bool sub_0000000140F3AD10(Object_140F3AD10* pArg1);
void sub_0000000140F3AE00(void* pArg1, Object_140F3AE00_1* pArg2);
void sub_0000000140F3B200(D2QuestDataStrc* pArg1, void* pArg2);
void ACT3Q4_Callback13_PlayerStartedGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs);
static void ACT3Q4_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F3B5C0_1* pArg2);


// 0x0000000140F33A30
int sub_0000000140F33A30(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140F33A30* pLocal1 = (Object_140F33A30*)(&pArg1->tState);
    if (pArg1->bNotIntro && pLocal1->n0C && pLocal1->n01 == 1 && !sub_0000000140F34360(pArg1->pGame))
    {
        ((int(*)(void*, void*, int))QUESTS_CreateChainRecord)(pArg1->pGame, pArg2, 18);
        ((void**)&pArg1->apfnCallbacks)[8] = (void*)((void(*)(void*, void*))ACT3Q4_Callback08_MonsterKilled);
        pLocal1->n01 = 0;
        pLocal1->n02 = 1;
        pLocal1->n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 868);
        return 1;
    }
    return 0;
}

// 0x0000000140F33B70
void ACT3Q4_CheckGoldenBirdBoss(Object_140F33B70* pArg1, void* pArg2)
{
    Object_140F33B70_1* pLocal1 = (Object_140F33B70_1*)(&pArg1->n20);
    if (pLocal1->n02 == 1 && pLocal1->n04 == UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 880))
    {
        pLocal1->n02 = 0;
        pLocal1->n01 = 1;
    }
}

// 0x0000000140F39BA0
void ACT3Q4_Callback00_NpcActivate(Object_140F39BA0* pArg1, Object_140F39BA0_1* pArg2)
{
    Object_140F39BA0* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 20, 0);
    short nLocal4 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 184);
    if (nLocal3 == 1)
    {
        if (((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 188)))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 6);
        return;
    }
    unsigned char* pLocal5 = &pLocal1->n20;
    if (nLocal4 == 254 && *pLocal5 == 1)
        return;
    if (sub_00000001409A5180(pLocal2, 20, 1))
    {
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 5);
        return;
    }
    void* pLocal6 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x20343367);
    if (pLocal6)
    {
        if (nLocal4 == 245 && !sub_00000001409A5180(pLocal2, 20, 4))
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 3);
        else
        {
            if (nLocal4 == 254)
            {
                if (!sub_00000001409A5180(pLocal2, 20, 1) && !sub_00000001409A5180(pLocal2, 20, 0))
                    ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 2);
                return;
            }
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 2);
        }
        return;
    }
    void* pLocal7 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x2034336A);
    if (pLocal7)
    {
        if (!sub_00000001409A5180(pLocal2, 20, 2))
        {
            if (nLocal4 == 245 || nLocal4 == 252)
            {
                ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 0);
                return;
            }
        }
        else if (nLocal4 == 245 || nLocal4 == 252)
        {
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 7);
            return;
        }
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal4, 1);
    }
}

// 0x0000000140F39EA0
int ACT3Q4_Callback03_ChangedLevel(void* pArg1, D2QuestArgStrc* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    if (nLocal2 == 75)
    {
        return ((int(*)(D2QuestDataStrc*, D2QuestArgStrc*))QUESTS_QuickRemovePlayerGUID)((D2QuestDataStrc*)pLocal1, pArg2);
    }
}

// 0x0000000140F39EF0
static void ACT3Q4_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F39EF0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 277);
    Object_140F39EF0_1* pLocal3 = (Object_140F39EF0_1*)(&pLocal1->tState);
    if (nLocal2 == 254)
    {
        if (pLocal3->n08 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 5, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
            pLocal3->n08 = 0;
            pLocal3->n00 = 1;
        }
        return;
    }
    if (nLocal2 == 245)
    {
        if (pLocal3->n09 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
            pLocal3->n09 = 0;
        }
        if (pLocal3->n0A == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
            pLocal3->n0A = 0;
        }
        return;
    }
    if (nLocal2 == 264 && pLocal3->n0B == 1)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
        pLocal3->n0B = 0;
    }
}

// 0x0000000140F3A070
bool ACT3Q4_StatusFilterCallback(Object_140F3A070* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 15, 0))
    {
        *pArg5 = 0;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 20, 1))
    {
        *pArg5 = 5;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 20, 0))
    {
        if (sub_00000001409A5180(pArg4, 20, 13))
            *pArg5 = 13;
        else
            *pArg5 = 11;
        return true;
    }
    *pArg5 = 0;
    void* pLocal1 = sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x20343367);
    void* pLocal2 = sub_0000000140C08760((D2GameStrc*)(pArg1->p08), pArg2, 0x2034336A);
    if (pLocal1)
    {
        if (!sub_00000001409A5180(pArg4, 20, 4))
            *pArg5 = 3;
        else
            *pArg5 = 4;
        return true;
    }
    if (pLocal2)
    {
        if (!sub_00000001409A5180(pArg4, 20, 2))
            *pArg5 = 1;
        else
            *pArg5 = 2;
        return true;
    }
    if (!pArg1->n11)
        return true;
    if (pArg1->n13 >= 6)
    {
        if (Byte((*(unsigned char*)&pArg1->p08->nGameType)) == Byte(3))
            *pArg5 = 6;
        else
            *pArg5 = 7;
        return true;
    }
    *pArg5 = pArg1->n13;
    return true;
}

// 0x0000000140F3A240
void ACT3Q4_UnitIterate_UpdateCurrentQuestState(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 18);
    if (!pLocal1)
        return;
    void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal2, 20, 0) || sub_00000001409A5180(pLocal2, 20, 1))
        return;
    Object_140F3A240* pLocal3 = (Object_140F3A240*)(&pLocal1->tState);
    sub_00000001409A5220(pLocal2, 20, pLocal3->n18);
}

// 0x0000000140F3A2F0
static int ACT3Q4_UpdatePartyQuestState(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned short nLocal1 = sub_0000000140C9E490(pArg2);
    if (nLocal1 != 0xFFFF)
    {
        PARTY_IteratePartyMembers(pArg1, nLocal1, (void*)ACT3Q4_UnitIterate_UpdateCurrentQuestState, 0);
    }
    return 0;
}

// 0x0000000140F3A350
void ACT3Q4_Callback11_ScrollMessage(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    short nNpcId = pArgs->nNpcId;
    unsigned short nMessage = pArgs->nMessage;
    void* hQuestRecord = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArgs->ptGame, pArgs->hPlayer);
    if (sub_00000001409A5180(hQuestRecord, 20, 0) == 1)
        return;
    D2Act3Quest4StateStrc* pState = (D2Act3Quest4StateStrc*)(char*)&pQuest->tState;
    if (nNpcId == 245)
    {
        if (nMessage == 527)
        {
            sub_00000001409A5220(hQuestRecord, 20, 2);
            if (pQuest->fState == 1)
            {
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 2, __FILE__, __LINE__);
                pState->b09 = 1;
                ((void**)&pQuest->apfnCallbacks)[2] = (void*)((int(*)(void*, void*, void*))ACT3Q4_Callback02_NpcDeactivate);
            }
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            pState->nTalk = 2;
            ((void(*)(void*, void*, void*))ACT3Q4_UpdatePartyQuestState)(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        else if (nMessage == 531)
        {
            sub_00000001409A5220(hQuestRecord, 20, 4);
            pState->b0A = 1;
            QUESTS_NPCActivateSpeeches(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            pState->nTalk = 4;
            ((void(*)(void*, void*, void*))ACT3Q4_UpdatePartyQuestState)(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
        }
        return;
    }
    if (nNpcId == 254)
    {
        if (nMessage == 534)
        {
            UNIT* hBird = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' 43g');
            if (hBird && !sub_00000001409A5180(hQuestRecord, 20, 1) && !sub_00000001409A5180(hQuestRecord, 20, 0))
            {
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43g', g_0000000145D80283);
                --pState->nItems;
                if (pQuest->bNotIntro)
                {
                    if (pQuest->fState != 4)
                    {
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 4, __FILE__, __LINE__);
                    }
                }
                sub_00000001409A5220(hQuestRecord, 20, 1);
                pState->b08 = 1;
                ((void**)&pQuest->apfnCallbacks)[2] = (void*)((int(*)(void*, void*, void*))ACT3Q4_Callback02_NpcDeactivate);
                pState->nTalk = 1;
                ((void(*)(void*, void*, void*))ACT3Q4_UpdatePartyQuestState)(pArgs->ptGame, pArgs->hPlayer, pArgs->hTarget);
            }
        }
        else if (nMessage == 538)
        {
            if (sub_00000001409A5180(hQuestRecord, 20, 0))
                return;
            if (sub_00000001409A5180(hQuestRecord, 20, 1))
            {
                sub_00000001409A52B0(hQuestRecord, 20, 1);
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43g', g_0000000145D80283);
                ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43j', g_0000000145D80283);
                sub_00000001409A5220(hQuestRecord, 20, 0);
                sub_00000001409A5220(hQuestRecord, 20, 13);
                sub_00000001409A5340(hQuestRecord, pQuest->nQuestFlag);
                sub_00000001409A5220(hQuestRecord, 20, 5);
                if (pQuest->bNotIntro)
                {
#line 509 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                    ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 5, __FILE__, __LINE__);
                }
                ((UNIT*(*)(void*, void*, int, int, int, int))QUESTS_CreateItem)(pArgs->ptGame, pArgs->hPlayer, ' zyx', 0, 2, 1);
                ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pArgs->ptGame, pArgs->hPlayer);
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
    ((void(*)(void*, int))QUESTS_AddPlayerGUID)((char*)&pQuest->tPlayerGUIDs, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArgs->hPlayer, __FILE__, __LINE__));
            }
            if (sub_00000001409A5180(hQuestRecord, 20, 13))
            {
                sub_0000000140DA0740(pArgs->ptGame, 20, 13);
                pQuest->pfnStatus(pQuest);
            }
        }
        return;
    }
    if (nNpcId == 264 && nMessage == 529)
    {
        UNIT* hFigurine = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' 43j');
        if (hFigurine)
        {
            ((void**)&pQuest->apfnCallbacks)[2] = (void*)((int(*)(void*, void*, void*))ACT3Q4_Callback02_NpcDeactivate);
            ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43j', g_0000000145D80283);
            --pState->nItems;
            UNIT* hBird = ((UNIT*(*)(void*, void*, int, int, int, int))QUESTS_CreateItem)(pArgs->ptGame, pArgs->hPlayer, ' 43g', 0, 2, 1);
            if (hBird)
            {
                ++pState->nItems;
#line 538 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp"
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pQuest, 3, __FILE__, __LINE__);
                pState->b0B = 1;
                ((void**)&pQuest->apfnCallbacks)[2] = (void*)((int(*)(void*, void*, void*))ACT3Q4_Callback02_NpcDeactivate);
            }
        }
    }
}

// 0x0000000140F3AB40
void ACT3Q4_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F3AB40* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 20, 0) || sub_00000001409A5180(pLocal2, 20, 1))
        return;
    QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"something acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 569);
    int nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 571);
    unsigned char nLocal4 = pArg2->p00->gameVersion;
    D2ItemsTxt* pLocal5 = DataTables_GetItemsTxt(nLocal4, nLocal3);
    if (pLocal5->n80 == 0x20343367)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 575);
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
        return;
    }
    else if (pLocal5->n80 == 0x2034336A)
    {
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 585);
        if (!sub_00000001409A5180(pLocal2, 20, 6))
        {
            sub_00000001409A5220(pLocal2, 20, 6);
            SUNIT_AttachSound(pArg2->p18, 79, pArg2->p18);
        }
    }
}

// 0x0000000140F3AD10
bool sub_0000000140F3AD10(Object_140F3AD10* pArg1)
{
    if (pArg1->n14 == 5 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p08, pArg1->n18);
        bool bLocal2 = false;
        if (pLocal1)
            bLocal2 = (*(Fn_140F3AD10*)&pLocal1->pfnStatus)(pLocal1);
        pLocal1 = QUESTS_GetQuestData(pArg1->p08, 17);
        if (pLocal1)
            return (*(Fn_140F3AD10*)&pLocal1->pfnStatus)(pLocal1) || bLocal2;
        return bLocal2;
    }
    else
        return true;
}

// 0x0000000140F3AE00
void sub_0000000140F3AE00(void* pArg1, Object_140F3AE00_1* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (!((int(*)(void**, int, int))sub_00000001409A5180)((void**)((Object_140F3AE00*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 20, 5))
        {
            ((void(*)(void*, void*, int, Value_140F3AE00))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x207A7978, ((Value_140F3AE00(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)((Object_140F3AE00*)UnitGetPlayerInfo((UNIT*)pArg2->p18))->a40[nLocal1], 20, 0))
        {
            ((void(*)(void*, void*, int, Value_140F3AE00))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20343367, ((Value_140F3AE00(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
            ((void(*)(void*, void*, int, Value_140F3AE00))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x2034336A, ((Value_140F3AE00(*)(const unsigned char&))sub_0000000140E1D750)((unsigned char)nLocal1));
        }
    }
    void* pLocal20 = sub_0000000140BC9360((D2GameStrc*)pArg2->p00, pArg2->p18);
    Object_140F3AE00_2* pLocal21 = (Object_140F3AE00_2*)pArg1;
    Object_140F3AE00_3* pLocal22 = (Object_140F3AE00_3*)(&pLocal21->n20);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal20, 20, 0) || ((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal20, 20, 1))
    {
        pLocal21->n11 = 0;
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        return;
    }
    void* pLocal23 = ((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pArg2->p00, pArg2->p18, 0x20343367);
    void* pLocal24 = ((void*(*)(D2GameStrc*, void*, int))sub_0000000140C08760)((D2GameStrc*)pArg2->p00, pArg2->p18, 0x2034336A);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal20, 20, 1))
    {
        pLocal21->n11 = 0;
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        return;
    }
    if (pLocal23)
    {
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal20, 20, 4))
        {
            pLocal21->n14 = 3;
            pLocal21->n13 = 4;
        }
        else
        {
            pLocal21->n14 = 3;
            pLocal21->n13 = 3;
        }
        return;
    }
    if (pLocal24)
    {
        pLocal22->n01 = 0;
        pLocal22->n0C = 0;
        if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal20, 20, 2))
        {
            pLocal21->n14 = 2;
            pLocal21->n13 = 2;
            return;
        }
        pLocal21->n14 = 1;
        pLocal21->n13 = 1;
    }
}

// 0x0000000140F3B200
void sub_0000000140F3B200(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F3B200* pLocal2 = (Object_140F3B200*)(&pLocal1->tState);
    --pLocal2->n10;
    if (pLocal2->n10 == 0 && pLocal1->bNotIntro && pLocal2->n14 && pLocal1->fState < 4)
    {
        pLocal2->n15 = 1;
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 6, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
    }
}

// 0x0000000140F3B2B0
void ACT3Q4_Callback13_PlayerStartedGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    for (int nDifficulty = 0; nDifficulty < 3; ++nDifficulty)
    {
        if (!sub_00000001409A5180(UnitGetPlayerInfo(pArgs->hPlayer)->ahQuestRecords[nDifficulty], 20, 5))
            ((void(*)(void*, void*, int, D2ItemMatchStrc_in3B2B0))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' zyx', (unsigned char)nDifficulty);
        if (sub_00000001409A5180(UnitGetPlayerInfo(pArgs->hPlayer)->ahQuestRecords[nDifficulty], 20, 0))
        {
            ((void(*)(void*, void*, int, D2ItemMatchStrc_in3B2B0))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43g', (unsigned char)nDifficulty);
            ((void(*)(void*, void*, int, D2ItemMatchStrc_in3B2B0))QUESTS_DeleteItem)(pArgs->ptGame, pArgs->hPlayer, ' 43j', (unsigned char)nDifficulty);
        }
    }
    D2QuestDataStrc* pQuest = pQuestData;
    D2Act3Quest4StateStrc* pState = (D2Act3Quest4StateStrc*)(char*)&pQuest->tState;
    bool bBird = false;
    bool bFigurine = false;
    if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' 43j'))
    {
        ++pState->nItems;
        bFigurine = true;
    }
    if (((void*(*)(void*, void*, int))sub_0000000140C08760)(pArgs->ptGame, pArgs->hPlayer, ' 43g'))
    {
        bBird = true;
        ++pState->nItems;
    }
    if (pState->nItems == 1 && pQuest->bNotIntro && pState->b15)
    {
        pState->b15 = 0;
        pQuest->nStatusFlags = 0;
        int nStatus = 1;
        if (bBird)
            nStatus = 3;
        QUESTS_UnitIterate(pQuest, nStatus, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
    }
}

// 0x0000000140F3B5C0
static void ACT3Q4_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F3B5C0_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    QUESTS_DebugOutput((*(void**)&pLocal1->pGame), (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 814);
    Object_140F3B5C0* pLocal2 = (Object_140F3B5C0*)(&pLocal1->tState);
    if (!pLocal1->bNotIntro || !pLocal2->n02)
        return;
    if (pLocal2->n0C)
    {
        void* pLocal3;
        int nLocal4;
        if (pArg2->p18 && (nLocal4 = pLocal1->nQuestFlag, (pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pLocal1->pGame), pArg2->p18), sub_00000001409A5180(pLocal3, nLocal4, 0))))
            return;
        ((void(*)(void*, int))UnitSetTickCount)(pArg2->p10, 0x2034336A);
        int nLocal5;
        void* pLocal6 = ((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)((*(void**)&pLocal1->pGame), pArg2->p10, 2, &nLocal5, nullptr, -1, 0);
        if (pLocal6)
        {
            ((void**)&pLocal1->apfnCallbacks)[8] = nullptr;
            pLocal2->n0C = 0;
            pLocal2->n14 = 1;
            ++pLocal2->n10;
            if (pLocal1->fState < 1)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 841);
            if (!pLocal1->fLastState)
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
        }
        else
            pLocal2->n01 = 1;
        pLocal2->n02 = 0;
    }
}

