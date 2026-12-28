// Source/D2Game/Quests/a3q5.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 16 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2R/Game.h"
#include "D2Assert.h"
#include "D2Game/QuestsPrivate.h"


struct D2Act3Quest5StateStrc;
struct D2BitBufferStrc;
struct D2ItemMatchStrc;
struct D2ItemsTxt;
struct D2NoValueStrc;
struct D2ObjectsTxt;
struct D2OrbSoundGuardStrc;
struct D2OrbSoundStrc;
struct D2QuestDataStrc_in3C060;
struct D2QuestObjectArgStrc;
struct Object_140DA52F0;
struct Object_140F31B10;
struct Object_140F31B10_1;
struct Object_140F33F70;
struct Object_140F3BC10;
struct Object_140F3BC10_1;
struct Object_140F3BDB0;
struct Object_140F3BDB0_1;
struct Object_140F3C060;
struct Object_140F3C580;
struct Object_140F3C600;
struct Object_140F3C600_1;
struct Object_140F3C600_2;
struct Object_140F3CA50_2;
struct Object_140F3CF10;
struct Object_140F3CF10_1;
struct sub_0000000140DA52F0_Arg;


typedef void (*D2QuestCallback)(D2QuestDataStrc* pQuest, D2QuestArgStrc* pArgs);
typedef void (*D2QuestStatusFunction)(D2QuestDataStrc* pQuest);
typedef void (*Fn_140F3C060)(void*);
struct D2Act3Quest5StateStrc
{
    char _unk0x000[0xC];
    unsigned char bBroken;                  // 0x00C
    char _unk0x00D[0x1F];
    int nOrbGUID;                           // 0x02C
    char _unk0x030[0x8];
    int nHits;                              // 0x038
};
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(D2NoValueStrc tNone);   // 0x0000000140DA52F0
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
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
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
};
struct D2OrbSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2OrbSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140F43410
};
struct D2OrbSoundGuardStrc
{
    D2OrbSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2OrbSoundGuardStrc(D2OrbSoundStrc&& tCallback);   // 0x0000000140F43510
    ~D2OrbSoundGuardStrc();   // 0x0000000140F43650
    void Dismiss();   // 0x0000000140F43C90
};
struct D2QuestDataStrc_in3C060
{
    char _unk0x00[0x14];
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x7];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1C3];
    unsigned char n1E8;                     // 0x1E8
    char _unk0x1E9[0x11F];
    Fn_140F3C060 p308;                      // 0x308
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
struct Object_140DA52F0
{
    Object_140DA52F0(unsigned char);   // 0x0000000140DA52F0
    Object_140DA52F0(const Object_140DA52F0&);
    short _unk0x00[1];
};
struct Object_140F31B10
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140F31B10_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1B];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3];
    int n2C;                                // 0x2C
};
struct Object_140F33F70
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
    char _unk0x06[0xA];
    int an10[1];                            // 0x10
    char _unk0x14[0x1C];
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140F3BC10
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x2C3];
    int n2F0;                               // 0x2F0
};
struct Object_140F3BC10_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F3BDB0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140F3BDB0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140F3C060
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
struct Object_140F3C580
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    int n18;                            // 0x18
};
struct Object_140F3C600
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F3C600_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
};
struct Object_140F3C600_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140F3CA50_2
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_140F3CF10
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x25];
    int n34;                                // 0x34
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct Object_140F3CF10_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};

extern const D2NoValueStrc g_0000000145D80283;   // 0x0000000145D80283
extern int g_00000001499EEED0[];   // 0x00000001499EEED0


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT3Q5_Callback00_NpcActivate(Object_140F3BC10* pArg1, Object_140F3BC10_1* pArg2);
static void* ACT3Q5_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F3BDB0* pArg2);
void ACT3Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT3Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F3C060* pArg2);
bool sub_0000000140F3C580(Object_140F3C580* pArg1);
void ACT3Q5_Callback13_PlayerStartedGame(Object_140F3C600* pArg1, Object_140F3C600_2* pArg2);
static int ACT3Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT3Q5_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData);
static int ACT3Q5_UnitIterate_DetermineFlailAndCubeDropCounts(D2GameStrc* pArg1, void* pArg2, void* pArg3);
void ACT3Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F3CF10_1* pArg2);


// 0x0000000140F30320
int ACT3Q5_OperateCompellingOrb(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject))
        return 0;
    D2OrbSoundGuardStrc tGuard = D2OrbSoundStrc(pObjectParam);
    UNIT* hFlail = ((UNIT*(*)(void*, void*, int))sub_0000000140C08760)(pObjectParam->ptGame, pObjectParam->hPlayer, ' 2fq');
    if (!hFlail)
        return 0;
#line 753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2ItemsTxt* ptItemsTxt = DataTables_GetItemsTxt(pObjectParam->ptGame->gameVersion, UnitGetClassEx(hFlail, __FILE__, __LINE__));
    if (ptItemsTxt->n13A && ptItemsTxt->bQuestDifficulty && StatsGetCurrentStat(hFlail, 356, 0) != pObjectParam->ptGame->bDifficultyLevel)
        return 0;
#line 755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    if (INVENTORY_GetLeftHandWeapon(UNITS_GetInventory((UNIT*)pObjectParam->hPlayer, __FILE__, __LINE__)) != hFlail)
        return 0;
    if (sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 0))
        return 0;
    tGuard.Dismiss();
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 19);
    D2Act3Quest5StateStrc* pState = (D2Act3Quest5StateStrc*)(char*)&pQuest->tState;
    if (++pState->nHits < 2)
        return 1;
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' yeq', g_0000000145D80283);
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' rhq', g_0000000145D80283);
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' rbq', g_0000000145D80283);
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' 1fq', g_0000000145D80283);
    ((void(*)(void*, void*, int, D2ItemMatchStrc))QUESTS_DeleteItem)(pObjectParam->ptGame, pObjectParam->hPlayer, ' 2fq', g_0000000145D80283);
    sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 0);
    sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 18, 13);
    if (sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 4))
    {
        if (!sub_00000001409A5180(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 0))
            sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->ptGame, pObjectParam->hPlayer), 21, 0);
    }
    UNIT* hOrb = SUNIT_GetServerUnit(pObjectParam->ptGame, 1, pState->nOrbGUID);
    if (hOrb)
    {
        sub_0000000140CC97A0(pObjectParam->ptGame, hOrb, 0, 0, 0);
        ((void(*)(void*, void*))QUESTSFX_SpawnCompellingOrbMissile)(pObjectParam->ptGame, hOrb);
    }
    ((int(*)(void*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 1);
#line 783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
    EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    pState->bBroken = 1;
    ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)(pQuest->pGame, 10);
    pQuest->pfnStatus(pQuest);
    unsigned short nPartyId = sub_0000000140C9E490(pObjectParam->hPlayer);
    if (nPartyId != 0xFFFF)
        PARTY_IteratePartyMembers(pObjectParam->ptGame, nPartyId, (void*)((int(*)(void*, void*, void*))ACT3Q5_UnitIterate_DeleteKhalimItems), nullptr);
#line 792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    return 1;
}

// 0x0000000140F31B10
void sub_0000000140F31B10(Object_140F31B10* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 19);
    Object_140F31B10_1* pLocal2 = (Object_140F31B10_1*)(&pLocal1->tState);
    if (pLocal2->n0C)
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 2);
    if (!pLocal2->n28)
    {
        UNIT* pLocal3 = (UNIT*)sub_0000000140CA41B0(pArg1->p00, pArg1->p10, pArg1->n28, pArg1->n2C, 366, 1, 0);
        sub_00000001409F4550(pLocal3, 1);
        if (pLocal3)
        {
            pLocal2->n2C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 827);
            pLocal2->n28 = 1;
        }
    }
}

// 0x0000000140F33F70
void sub_0000000140F33F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 19);
    if (!pLocal1 || !pLocal1->bNotIntro)
        return;
    Object_140F33F70* pLocal2 = (Object_140F33F70*)(&pLocal1->tState);
    pLocal2->n05 = 1;
    if (pLocal2->n30 < 6)
    {
        int nLocal3 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 553);
        for (int nLocal4 = 0; nLocal4 < pLocal2->n30; ++nLocal4)
        {
            if (pLocal2->an10[nLocal4] == nLocal3)
                return;
        }
        pLocal2->an10[pLocal2->n30] = nLocal3;
        ++pLocal2->n30;
        pLocal2->n34 = pLocal2->n30;
        if (pLocal1->fState <= 1)
        {
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, true);
            }
        }
        else if (pLocal1->fLastState != 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, true);
        }
        if (((int(*)(void*, int, int))sub_0000000140D9DFB0)(pLocal1->pGame, 17, 13) == 1)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 583);
        else
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 587);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_UpdateQuestStateFlags);
    }
}

// 0x0000000140F3BC10
void ACT3Q5_Callback00_NpcActivate(Object_140F3BC10* pArg1, Object_140F3BC10_1* pArg2)
{
    Object_140F3BC10* pLocal1 = pArg1;
    void* pLocal2 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 21, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 21, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 264);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 4))
    {
        if (!pLocal1->n2C)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal3 == 1 && !((int(*)(void*, int))QUESTS_CheckPlayerGUID)(pLocal1, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 277)))
        return;
    if (pLocal1->n14 >= 6)
    {
        if (nLocal4 == 1)
            ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    if (!pLocal1->n11)
        return;
    int nLocal6 = g_00000001499EEED0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        ((void(*)(void*, void*, short, int))QUESTS_InitScrollTextChain)(pLocal1, pArg2->p28, nLocal5, nLocal6);
}

// 0x0000000140F3BDB0
static void* ACT3Q5_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F3BDB0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx((UNIT*)(pArg2->p10), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp"), 311);
    if (nLocal2 == 255)
    {
        Object_140F3BDB0_1* pLocal3 = (Object_140F3BDB0_1*)(&pLocal1->tState);
        if (pLocal3->n04 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, true);
            pLocal3->n04 = 0;
            ((void**)&pLocal1->apfnCallbacks)[2] = nullptr;
            return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F3BE90
void ACT3Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->nOldLevelId;
    int nLocal3 = pArg2->nNewLevelId;
    if (nLocal3 == 82 && pLocal1->bNotIntro && !pLocal1->fState)
    {
        pLocal1->fState = 1;
        ((void**)&pLocal1->apfnCallbacks)[2] = (void*)ACT3Q5_Callback02_NpcDeactivate;
    }
    if (nLocal2 == 75)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (pLocal1->fState > 1 && pLocal1->fState <= 3)
        {
            void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer));
            if (sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal4, pLocal1->nQuestFlag, 4) == 1)
                return;
            if (pLocal1->fLastState < 3)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, false);
            }
            if (((int(*)(void*, int, int))sub_0000000140D9DFB0)((*(void**)&pArg2->ptGame), 17, 13) == 1)
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 364);
            else
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 368);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_UpdateQuestStateFlags);
        }
    }
}

// 0x0000000140F3C060
void ACT3Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F3C060* pArg2)
{
    D2QuestDataStrc_in3C060* pLocal1 = ((D2QuestDataStrc_in3C060*)pArg1);
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal4, 21, 0) == 1)
        return;
    if (nLocal2 == 255)
    {
        if (nLocal3 == 594)
        {
            if (((int(*)(void*, int, int))sub_0000000140D9DFB0)(pArg2->p00, 17, 13) == 1)
                ((void(*)(D2QuestDataStrc_in3C060*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 397);
            else
                ((void(*)(D2QuestDataStrc_in3C060*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 401);
            pLocal1->n24 = 1;
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
        return;
    }
    if (nLocal2 == 245 && nLocal3 == 626 && sub_00000001409A5180(pLocal4, 21, 4))
    {
        if (sub_00000001409A5180(pLocal4, 18, 0))
        {
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20796571, sub_0000000140DA52F0_Arg((*(unsigned char*)&g_0000000145D80283)));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20726871, sub_0000000140DA52F0_Arg((*(unsigned char*)&g_0000000145D80283)));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20726271, sub_0000000140DA52F0_Arg((*(unsigned char*)&g_0000000145D80283)));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20316671, sub_0000000140DA52F0_Arg((*(unsigned char*)&g_0000000145D80283)));
            ((void(*)(void*, void*, int, sub_0000000140DA52F0_Arg))QUESTS_DeleteItem)(pArg2->p00, pArg2->p18, 0x20326671, sub_0000000140DA52F0_Arg((*(unsigned char*)&g_0000000145D80283)));
        }
        if (sub_00000001409A5180(pLocal4, 21, 13) && pLocal1->fState != 7)
        {
            sub_0000000140DA0740(pArg2->p00, 21, 13);
            pLocal1->nStatusFlags = 0;
            ((void(*)(D2QuestDataStrc_in3C060*, int, UNIT*, int (*)(D2GameStrc*, UNIT*, void*), bool))QUESTS_UnitIterate)(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, false);
            ((void(*)(D2QuestDataStrc_in3C060*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 427);
        }
        pLocal1->p308(pLocal1);
        sub_00000001409A5220(pLocal4, 21, 0);
        sub_00000001409A52B0(pLocal4, 21, 4);
        ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal1->n1E8, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 433));
        QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
    }
}

// 0x0000000140F3C580
bool sub_0000000140F3C580(Object_140F3C580* pArg1)
{
    if (pArg1->n14 == 7 || !pArg1->n11)
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p08, pArg1->n18);
        if (pLocal1)
        {
            return ((bool (*)(void*))(*(void**)&pLocal1->pfnStatus))(pLocal1);
        }
        return false;
    }
    else
    {
        return true;
    }
}

// 0x0000000140F3C600
void ACT3Q5_Callback13_PlayerStartedGame(Object_140F3C600* pArg1, Object_140F3C600_2* pArg2)
{
    Object_140F3C600* pLocal1 = pArg1;
    Object_140F3C600_1* pLocal2 = (Object_140F3C600_1*)(&pLocal1->n20);
    void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (sub_00000001409A5180(pLocal3, 18, 0))
        pLocal2->n0C = 1;
    if (sub_00000001409A5180(pLocal3, 21, 0) == 1 || sub_00000001409A5180(pLocal3, 21, 4) == 1)
    {
        sub_0000000140DA0740(pLocal1->p08, 21, 13);
        pLocal1->n11 = 0;
        return;
    }
    pLocal2->n08 = sub_00000001409A5180(pLocal3, 17, 0);
    if (sub_00000001409A5180(pLocal3, 21, 2))
    {
        if (sub_00000001409A5180(pLocal3, 21, 3))
        {
            if (pLocal2->n08 != 0)
            {
                pLocal1->n14 = 4;
                pLocal1->n13 = 3;
            }
            else
            {
                pLocal1->n14 = 5;
                pLocal1->n13 = 3;
            }
        }
        else if (pLocal2->n08 != 0)
        {
            pLocal1->n14 = 2;
            pLocal1->n13 = 2;
        }
        else
        {
            pLocal1->n14 = 3;
            pLocal1->n13 = 2;
        }
        return;
    }
    if (sub_00000001409A5180(pLocal3, 21, 3))
    {
        if (pLocal2->n08 != 0)
        {
            pLocal1->n14 = 4;
            pLocal1->n13 = 3;
            return;
        }
        pLocal1->n14 = 5;
        pLocal1->n13 = 3;
    }
}

// 0x0000000140F3C7C0
void ACT3Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 21, 0) == 1 || sub_00000001409A5180(pLocal1, 21, 4) == 1)
    {
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = RoomGetLevelID((ROOM*)pLocal2);
    if (!nLocal3 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal3) != 2)
    {
        return;
    }
    if (sub_00000001409A5180(pLocal1, 18, 0))
    {
        sub_00000001409A5220(pLocal1, 21, 0);
    }
    else
    {
        sub_00000001409A5220(pLocal1, 21, 4);
    }
    sub_00000001409A5220(pLocal1, 21, 13);
}

// 0x0000000140F3C8D0
static int ACT3Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 21, 13))
    {
        unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
        if (nLocal2 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1, nLocal2, (void*)((void(*)(void*, void*, void*))ACT3Q5_UnitIterate_SetPrimaryGoalDone), 0);
        }
    }
    return 0;
}

// 0x0000000140F3C960
static int ACT3Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 21, 0) == 1 || sub_00000001409A5180(pLocal1, 21, 4) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 21, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 19, 0);
    return 0;
}

// 0x0000000140F3C9F0
static int ACT3Q5_UnitIterate_AttachCompletionSound(D2GameStrc* ptGame, UNIT* hUnit, void* pData)
{
    void* pQuestFlags = sub_0000000140BC9360(ptGame, hUnit);
    if (sub_00000001409A5180(pQuestFlags, 21, 13))
        SUNIT_AttachSound(hUnit, 71, hUnit);
    return 0;
}

// 0x0000000140F3CA50
static int ACT3Q5_UnitIterate_DetermineFlailAndCubeDropCounts(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = RoomGetLevelID((ROOM*)pLocal1);
    if (!nLocal2 || ((bool(*)(unsigned char, int))DrlgGetActNum)(pArg1->gameVersion, nLocal2) != 2)
    {
        return 0;
    }
    D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData(pArg1, 19);
    if (!pLocal3)
    {
        return 0;
    }
    Object_140F3CA50_2* pLocal4 = (Object_140F3CA50_2*)(&pLocal3->tState);
    if (!sub_00000001409A5180(sub_0000000140BC9360(pArg1, pArg2), 18, 0) && !sub_0000000140C08760(pArg1, pArg2, 0x20316671) && !sub_0000000140C08760(pArg1, pArg2, 0x20326671))
    {
        ++pLocal4->n3C;
    }
    if (!sub_0000000140C08760(pArg1, pArg2, 0x20786F62))
    {
        ++pLocal4->n40;
    }
    return 0;
}

// 0x0000000140F3CB90
void ACT3Q5_UnitIterate_DeleteKhalimItems(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 18, 0) == 1)
    {
        ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20796571, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
        ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726871, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
        ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726271, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
        ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20316671, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
        ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20326671, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
        return;
    }
    void* pLocal2 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = ((int(*)(void*))RoomGetLevelID)(pLocal2);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (DrlgGetActNum(nLocal4, nLocal3) != 2)
    {
        return;
    }
    ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20796571, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
    ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726871, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
    ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20726271, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
    ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20316671, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
    ((void(*)(void*, void*, int, Object_140DA52F0))QUESTS_DeleteItem)(pArg1, pArg2, 0x20326671, Object_140DA52F0((*(unsigned char*)&g_0000000145D80283)));
    ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 18, 0);
    ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 18, 13);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 21, 4) && !((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 21, 0))
    {
        ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 21, 0);
    }
}

// 0x0000000140F3CF10
void ACT3Q5_Callback08_MonsterKilled(D2QuestDataStrc* pArg1, Object_140F3CF10_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 841);
    Object_140F3CF10* pLocal2 = (Object_140F3CF10*)(&pLocal1->tState);
    if (UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 844) == 366)
    {
        sub_00000001409F4550(pArg2->p10, 1);
        return;
    }
    if (!pLocal2->n0D || !pLocal2->n0E)
    {
        pLocal2->n3C = 0;
        pLocal2->n40 = 0;
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_DetermineFlailAndCubeDropCounts);
    }
    int nLocal3;
    if (!pLocal2->n0D)
    {
        UnitSetTickCount(pArg2->p10, 0x20316671);
        int nLocal4 = 0;
        nLocal3 = 0;
        for (; nLocal3 < pLocal2->n3C; ++nLocal3)
        {
            int nLocal5;
            if (((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pLocal1->pGame, pArg2->p10, 7, &nLocal5, nullptr, -1, 0))
                ++nLocal4;
        }
        if (nLocal4 != 0)
        {
            pLocal2->n0D = 1;
            sub_0000000140F33960(pLocal1->pGame, nLocal4);
        }
    }
    else if (!pLocal2->n0E)
    {
        pLocal2->n0E = 1;
        UnitSetTickCount(pArg2->p10, 0x20786F62);
        nLocal3 = 0;
        for (; nLocal3 < pLocal2->n40; ++nLocal3)
        {
            int nLocal6;
            ((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pLocal1->pGame, pArg2->p10, 2, &nLocal6, nullptr, -1, 0);
        }
    }
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal2->n34 > 0)
    {
        --pLocal2->n34;
        if (pLocal2->n34 == 0)
        {
            pLocal2->n00 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 896);
            pLocal1->nStatusFlags = 0;
            if (pLocal2->n0C)
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 900);
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, true);
            }
            else
            {
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 905);
                QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_StatusCyclerEx, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_UpdateQuestStateAfterMonsterKill);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_SetCompletionFlag);
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q5_UnitIterate_AttachCompletionSound);
            sub_0000000140DA0740(pLocal1->pGame, 21, 13);
        }
    }
}

