// Source/D2Game/Quests/a1q3.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 20 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerDataStrc;
struct Object_140C9ED20;
struct Object_140DA0860;
struct Object_140DA52F0;
struct Object_140F11250;
struct Object_140F11250_1;
struct Object_140F11250_2;
struct Object_140F11250_3;
struct Object_140F141B0;
struct Object_140F141B0_1;
struct Object_140F141B0_2;
struct Object_140F16FD0;
struct Object_140F16FD0_1;
struct Object_140F17180;
struct Object_140F17180_1;
struct Object_140F174F0;
struct Object_140F174F0_1;
struct Object_140F17690;
struct Object_140F177F0_1;
struct Object_140F17910;
struct Object_140F179C0;
struct Object_140F179C0_in179E0;
struct Object_140F179E0;
struct Object_140F179E0_1;
struct Object_140F17B50;
struct Object_140F17C10;
struct Object_140F17C70;
struct Object_140F17C70_1;
struct Object_140F17CF0;
struct Object_140F17DB0_1;
struct Object_140F17E20;
struct Object_140F17E20_1;
struct Object_140F17E20_1_in17EE0;
struct Value_140F121E0;

enum
{
    OBJECT_MODE_NEUTRAL = 0,
};

typedef void (*Fn_140F17180)(void*);
typedef bool (*Fn_140F18060)(void*);
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ahQuestRecords[3];                // 0x40
};
struct Object_140F11250
{
    D2GameStrc* p00;                        // 0x00
    UNIT* hObject;                          // 0x08
    UNIT* p10;                              // 0x10
};
struct Object_140F11250_1
{
    void* _unk0x00[2];
};
struct Object_140F11250_2
{
    void* _unk0x00[2];
};
struct Object_140F11250_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    char _unk0x08[0x90];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140F141B0
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F141B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x90];
    int n98;                            // 0x98
};
struct Object_140F141B0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140F16FD0
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
};
struct Object_140F16FD0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_140F17180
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
struct Object_140F17180_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x10];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x87];
    int n9C;                                // 0x9C
    char _unk0xA0[0x1];
    unsigned char nA1;                      // 0xA1
};
struct Object_140F174F0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140F174F0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F17690
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
};
struct Object_140F177F0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x8F];
    int n98;                            // 0x98
};
struct Object_140F17910
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F179C0
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct Object_140F179C0_in179E0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F179E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F179E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x96];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140F17B50
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x96];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140F17C10
{
    char _unk0x00[0x14];
    char tPlayerGUIDs[1];                   // 0x14
};
struct Object_140F17C70
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F17C70_1
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};
struct Object_140F17CF0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_140F17DB0_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};
struct Object_140F17E20
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_140F17E20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140F17E20_1_in17EE0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
};
struct Value_140F121E0
{
    Value_140F121E0(const Value_140F121E0&);
    unsigned char a00[2];
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
// iblis: differs this file reads it as another type
extern int g_00000001499EA848[];   // 0x00000001499EA848


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

void ACT1Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F16FD0* pArg2);
void ACT1Q3_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F17180* pArg2);
void ACT1Q3_Callback00_NpcActivate(Object_140F174F0* pArg1, Object_140F174F0_1* pArg2);
void ACT1Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F17690* pArg2);
static bool ACT1Q3_ResetMalus(void* pArg1);
void ACT1Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F17910* pArg2);
static void ACT1Q3_SetLastStateTwo(Object_140F179C0* pArg1);
void sub_0000000140F179E0(Object_140F179C0* pArg1, Object_140F179E0* pArg2);
void ACT1Q3_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, void* pArg2);
void ACT1Q3_Callback10_PlayerLeavesGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg);
void ACT1Q3_Callback06_MalusRemoved(void* pArg1, void* pArg2);
static int ACT1Q3_HasHoradricMalus(Object_140F17E20_1* pArg1, UNIT* pArg2);
bool sub_0000000140F18060(D2QuestDataStrc* pArg1);


// 0x0000000140F11250
int sub_0000000140F11250(Object_140F11250* pObjectParam)
{
    if (UnitGetMode((UNIT const*)pObjectParam->hObject))
        return 0;
    Object_140F11250_1 tLocal1;
    Object_140F11250_2 tLocal2;
    sub_0000000140F23390(&tLocal2, sub_0000000140F23250(&tLocal1, &pObjectParam));
    D2QuestDataStrc* pLocal3 = QUESTS_GetQuestData(pObjectParam->p00, 3);
    if (!pLocal3->bNotIntro)
    {
        int nLocal4 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal4;
    }
    void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pObjectParam->p00, pObjectParam->p10);
    if (sub_00000001409A5180(pLocal5, 3, 0) == 1 || sub_00000001409A5180(pLocal5, 3, 1) == 1)
    {
        int nLocal6 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal6;
    }
    if (STATLIST_GetUnitBaseStat(pObjectParam->p10, 12, 0) < 8)
    {
        int nLocal7 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal7;
    }
    sub_0000000140F23E20(&tLocal2);
    UnitSetTickCount(pObjectParam->hObject, 0x206D6468);
    void* pLocal8;
    if (!((void*(*)(void*, void*, int, void*, void*, int, int))D2GAME_DropItemAtUnit)(pObjectParam->p00, pObjectParam->hObject, 2, &pLocal8, nullptr, -1, 0))
    {
        int nLocal9 = 0;
        sub_0000000140F234E0(&tLocal2);
        return nLocal9;
    }
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pObjectParam->hObject, 2);
    Object_140F11250_3* pLocal10 = (Object_140F11250_3*)(&pLocal3->tState);
    pLocal10->n01 = 1;
    pLocal10->n98 = 2;
    pLocal10->n04 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pObjectParam->hObject, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 627);
    ++pLocal10->n9C;
    if (pLocal3->fState != 4)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal3, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 632);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal3->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_UpdateQuestStateFlags);
    }
    if (pLocal3->fLastState != 1)
    {
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal3, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, false);
    }
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp"
    D2_ASSERT(UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL);
    int nLocal11 = 1;
    sub_0000000140F234E0(&tLocal2);
    return nLocal11;
}

// 0x0000000140F121E0
void sub_0000000140F121E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg1, pArg2);
    ((void(*)(void*, void*, int, Value_140F121E0))QUESTS_DeleteItem)(pArg1, pArg2, 0x206D6468, ((Value_140F121E0(*)(unsigned char))sub_0000000140DA52F0)(g_0000000145D7AF63));
    ((void(*)(void**, int, int))sub_00000001409A5220)((void**)pLocal1, 3, 0);
    sub_00000001409A52B0(pLocal1, 3, 1);
    if (((int(*)(void**, int, int))sub_00000001409A5180)((void**)pLocal1, 3, 15))
    {
        return;
    }
    D2QuestDataStrc* pQuestInfo = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 3);
    if (!pQuestInfo)
    {
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp"
        D2_ASSERT_TEXT(pQuestInfo, "pQuestInfo != nullptr");
        return;
    }
    pQuestInfo->bActive = 0;
    QUESTS_DebugOutput(pArg1, (void*)"deactivated tools of trade", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 316);
}

// 0x0000000140F141B0
void sub_0000000140F141B0(Object_140F141B0* pArg1, Object_140F141B0_2* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140F141B0_1* pLocal1 = (Object_140F141B0_1*)(&pArg1->n20);
    pLocal1->n01 = 1;
    pLocal1->n04 = UnitGetIdEx((UNIT*)pArg2->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 885);
    if (!pArg1->n11)
    {
        pLocal1->n98 = 2;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg2->p08, pLocal1->n98);
}

// 0x0000000140F16FD0
void ACT1Q3_Callback02_NpcDeactivate(D2QuestDataStrc* pArg1, Object_140F16FD0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    unsigned short nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 140);
    if (nLocal2 == 154)
    {
        Object_140F16FD0_1* pLocal3 = (Object_140F16FD0_1*)(&pLocal1->tState);
        if (pLocal3->n02 == 1)
        {
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_UpdateQuestStateFlags);
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, true);
            pLocal3->n02 = 0;
            return;
        }
        if (pLocal3->n03 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, true);
            pLocal3->n03 = 0;
        }
    }
}

// 0x0000000140F170D0
void ACT1Q3_UnitIterate_SetPrimaryGoalDone(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 3, 0) == 1 || sub_00000001409A5180(pLocal1, 3, 1) == 1)
        return;
    if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 8)
        return;
    sub_00000001409A5220(pLocal1, 3, 13);
    sub_00000001409A5220(pLocal1, 3, 1);
}

// 0x0000000140F17180
void ACT1Q3_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140F17180* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    short nLocal2 = pArg2->n28;
    unsigned short nLocal3 = pArg2->n30;
    void* pLocal4 = ((void*(*)(void*, void*, int))sub_0000000140C08760)(pArg2->p00, pArg2->p18, 0x206D6468);
    void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
    if (nLocal2 == 154)
    {
        Object_140F17180_1* pLocal6 = (Object_140F17180_1*)(&pLocal1->tState);
        if (nLocal3 == 163 && !sub_00000001409A5180(pLocal5, 3, 0))
        {
            ((void(*)(void*, int))QUESTS_AddPlayerGUID)(&pLocal6->n14, ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 196));
            if (pLocal4)
            {
                sub_00000001409A5220(pLocal5, 3, 13);
                sub_00000001409A5220(pLocal5, 3, 1);
                ((void(*)(void*, void*))QUESTS_UpdatePlayerFlags)(pLocal1->pGame, pArg2->p18);
                short nLocal7;
                Object_140DA52F0* pLocal8 = (Object_140DA52F0*)(&nLocal7);
                void* pLocal9 = sub_0000000140DA52F0(pLocal8, g_0000000145D7AF63);
                UNIT* pLocal10 = pArg2->p18;
                void* pLocal11 = pArg2->p00;
                ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal11, pLocal10, 0x206D6468, pLocal9);
                --pLocal6->n9C;
                unsigned short nLocal12 = sub_0000000140C9E490(pArg2->p18);
                if (nLocal12 != 0xFFFF)
                    PARTY_IteratePartyMembers(pArg2->p00, nLocal12, (void*)((void(*)(void*, void*, void*))ACT1Q3_UnitIterate_SetPrimaryGoalDone), nullptr);
                if (pLocal1->bNotIntro)
                {
                    if (pLocal1->fState == 4)
                    {
                        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 215);
                        pLocal6->n03 = 1;
                        sub_0000000140DA0740(pLocal1->pGame, 3, 13);
                        (*(Fn_140F17180*)&pLocal1->pfnStatus)(pLocal1);
                    }
                    else if (pLocal6->nA1)
                    {
                        D2QuestDataStrc* pLocal13 = QUESTS_GetQuestData(pLocal1->pGame, pLocal1->n18);
                        if (pLocal13)
                            (*(Fn_140F17180*)&pLocal13->pfnStatus)(pLocal13);
                    }
                }
            }
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
            return;
        }
        if (nLocal3 == 146)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 234);
            pLocal6->n02 = 1;
            QUESTS_NPCActivateSpeeches(pArg2->p00, pArg2->p18, pArg2->p10);
        }
    }
}

// 0x0000000140F174F0
void ACT1Q3_Callback00_NpcActivate(Object_140F174F0* pArg1, Object_140F174F0_1* pArg2)
{
    Object_140F174F0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 3, 13);
    int nLocal4 = sub_00000001409A5180(pLocal2, 3, 0);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 253);
    if (nLocal4 == 1 && nLocal3 == 0)
        return;
    void* pLocal6 = sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x206D6468);
    if (pLocal6)
    {
        if (STATLIST_GetUnitBaseStat(pArg2->p18, 12, 0) < 8)
            return;
        if (sub_00000001409A5180(pLocal2, 3, 0))
            return;
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (nLocal4 == 1)
        return;
    if (!pLocal1->n14)
        return;
    if (pLocal1->n14 == 4)
        return;
    int nLocal7 = g_00000001499EA848[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 6)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, nLocal7);
}

// 0x0000000140F17690
void ACT1Q3_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, Object_140F17690* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    if (!pLocal1->bNotIntro)
    {
        ((void**)&pLocal1->apfnCallbacks)[3] = nullptr;
        return;
    }
    if (nLocal2 == 1 && pLocal1->fState == 2)
    {
        void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pArg2->p00, pArg2->p18);
        if (sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 0) == 1 || sub_00000001409A5180(pLocal3, pLocal1->nQuestFlag, 1) == 1)
            return;
        if (pLocal1->fLastState != 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, true);
        }
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 350);
        ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_UpdateQuestStateFlags);
        ((void**)&pLocal1->apfnCallbacks)[3] = nullptr;
    }
}

// 0x0000000140F177F0
static bool ACT1Q3_ResetMalus(void* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
    if (!pLocal1->bNotIntro)
    {
        return false;
    }
    Object_140F177F0_1* pLocal2 = (Object_140F177F0_1*)(&pLocal1->tState);
    pLocal2->n98 = 0;
    if (!pLocal2->n01)
    {
        return false;
    }
    QUESTS_StateDebug(pLocal1, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 412);
    pLocal1->nStatusFlags = 1;
    QUESTS_UnitIterate(pLocal1, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, 1);
    pLocal2->n08 = 0;
    if (pLocal2->n01 == 1)
    {
        void* pLocal3 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)(*(void**)&pLocal1->pGame)), 2, pLocal2->n04);
        if (pLocal3 && UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 424) == 108)
        {
            UNITS_ChangeAnimMode((UNIT*)pLocal3, 0);
        }
        else
        {
            pLocal2->n01 = 0;
        }
    }
    return true;
}

// 0x0000000140F17910
void ACT1Q3_Callback04_ItemPickedUp(D2QuestDataStrc* pArg1, Object_140F17910* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (!sub_00000001409A5180(pLocal2, 3, 6))
    {
        sub_00000001409A5220(pLocal2, 3, 6);
        SUNIT_AttachSound(pArg2->p18, 43, pArg2->p18);
    }
    pLocal1->nStatusFlags = 0;
    QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, true);
}

// 0x0000000140F179C0
static void ACT1Q3_SetLastStateTwo(Object_140F179C0* pArg1)
{
    pArg1->n13 = 2;
}

// 0x0000000140F179E0
void sub_0000000140F179E0(Object_140F179C0* pArg1, Object_140F179E0* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(((void**)&UnitGetPlayerInfo(pArg2->p18)->ahQuestRecords)[nLocal1], 3, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750((Object_140E1D750*)pLocal3, (unsigned char*)(&nLocal4));
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            ((void(*)(void*, void*, int, void*))QUESTS_DeleteItem)(pLocal7, pLocal6, 0x206D6468, pLocal5);
        }
    }
    Object_140F179C0_in179E0* pLocal8 = ((Object_140F179C0_in179E0*)pArg1);
    if (sub_0000000140C08760((D2GameStrc*)(pArg2->p00), pArg2->p18, 0x206D6468))
    {
        if (!pLocal8->n11)
            return;
        if (pLocal8->n14 == 5)
            return;
        Object_140F179E0_1* pLocal9 = (Object_140F179E0_1*)(&pLocal8->n20);
        ++pLocal9->n9C;
        if (pLocal9->n9C == 1 && pLocal9->n01 && pLocal9->n98 == 2)
            ACT1Q3_SetLastStateTwo((Object_140F179C0*)pLocal8);
    }
}

// 0x0000000140F17B50
void ACT1Q3_Callback09_PlayerDroppedWithQuestItem(D2QuestDataStrc* pArg1, void* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal1->fState == 5)
        return;
    Object_140F17B50* pLocal2 = (Object_140F17B50*)(&pLocal1->tState);
    --pLocal2->n9C;
    if (pLocal2->n9C == 0 && pLocal2->n01 && pLocal2->n98 == 2)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT1Q3_UnitIterate_StatusCyclerEx, true);
    }
}

// 0x0000000140F17C10
void ACT1Q3_Callback10_PlayerLeavesGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pQuestArg)
{
    D2QuestDataStrc* ptQuestData = pQuestData;
    Object_140F17C10* ptQuest = (Object_140F17C10*)&ptQuestData->tState;
    QUESTS_FastRemovePlayerGUID((Object_140DA0860*)ptQuest->tPlayerGUIDs, UnitGetIdEx(pQuestArg->hPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 568));
}

// 0x0000000140F17C70
void ACT1Q3_Callback06_MalusRemoved(void* pArg1, void* pArg2)
{
    Object_140F17C70* pLocal1 = (Object_140F17C70*)pArg1;
    if (!pLocal1->n11)
    {
        return;
    }
    Object_140F17C70_1* pLocal2 = (Object_140F17C70_1*)(&pLocal1->n20);
    --pLocal2->n9C;
    if (!pLocal2->n9C && pLocal2->n98 == 2)
    {
        ACT1Q3_ResetMalus(pArg1);
    }
}

// 0x0000000140F17CF0
unsigned char ACT1Q3_ActiveFilterCallback(Object_140F17CF0* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    if (nArg2 == 154)
    {
        if (sub_00000001409A5180(pArg4, 3, 0) == 1)
            return 0;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 3, 1))
            return 1;
        if (STATLIST_GetUnitBaseStat(pArg3, 12, 0) >= 8 && sub_0000000140C08760((D2GameStrc*)(SUNIT_GetGameFromUnit(pArg3)), pArg3, 0x206D6468))
            return 1;
    }
    return 0;
}

// 0x0000000140F17DB0
void ACT1Q3_UnitIterate_CheckForMalus(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140C08760((D2GameStrc*)pArg1, pArg2, 0x206D6468))
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 3);
        if (pLocal1)
        {
            Object_140F17DB0_1* pLocal2 = (Object_140F17DB0_1*)(&pLocal1->tState);
            pLocal2->nA0 = 1;
        }
    }
}

// 0x0000000140F17E20
static int ACT1Q3_HasHoradricMalus(Object_140F17E20_1* pArg1, UNIT* pArg2)
{
    if (sub_0000000140C08760((D2GameStrc*)(SUNIT_GetGameFromUnit(pArg2)), pArg2, 0x206D6468))
        return 1;
    Object_140F17E20* pLocal1 = (Object_140F17E20*)(&pArg1->n20);
    unsigned short nLocal2 = sub_0000000140C9E490(pArg2);
    if (nLocal2 == 0xFFFF)
        return 0;
    pLocal1->nA0 = 0;
    PARTY_IteratePartyMembers(pArg1->p08, nLocal2, (void*)ACT1Q3_UnitIterate_CheckForMalus, nullptr);
    if (pLocal1->nA0)
        return 1;
    return 0;
}

// 0x0000000140F17EE0
bool ACT1Q3_StatusFilterCallback(Object_140F17E20_1* pArg1, UNIT* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    *pArg5 = 0;
    if (sub_00000001409A5180(pArg4, 3, 1))
    {
        *pArg5 = 10;
        return true;
    }
    if (ACT1Q3_HasHoradricMalus((Object_140F17E20_1*)((Object_140F17E20_1_in17EE0*)pArg1), pArg2))
    {
        if (sub_00000001409A5180(pArg4, 3, 0))
            return true;
        *pArg5 = 2;
        return true;
    }
    if (!((Object_140F17E20_1_in17EE0*)pArg1)->n11)
        return true;
    if (sub_00000001409A5180(pArg4, 3, 13))
    {
        if (sub_00000001409A5180(pArg4, 3, 1))
            *pArg5 = 10;
        else
            *pArg5 = 13;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 3, 14))
    {
        *pArg5 = 12;
        return true;
    }
    if (((Object_140F17E20_1_in17EE0*)pArg1)->n14 < 5)
    {
        *pArg5 = ((Object_140F17E20_1_in17EE0*)pArg1)->n13;
        return true;
    }
    if (sub_0000000140D9DFB0((D2GameStrc*)(((Object_140F17E20_1_in17EE0*)pArg1)->p08), 3, 13))
    {
        if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < 8)
            *pArg5 = 4;
        else
            *pArg5 = 12;
    }
    return true;
}

// 0x0000000140F18060
bool sub_0000000140F18060(D2QuestDataStrc* pArg1)
{
    if (!pArg1->fState && pArg1->bNotIntro == 1)
    {
        ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pArg1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 777);
        return true;
    }
    if (pArg1->fState == 5 || !pArg1->bNotIntro)
    {
        D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->pGame, pArg1->n18);
        if (pLocal1)
            return (*(Fn_140F18060*)&pLocal1->pfnStatus)(pLocal1);
        return false;
    }
    else
        return true;
}

