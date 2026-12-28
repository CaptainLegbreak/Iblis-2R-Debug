// Source/D2Game/Quests/a5q5.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 32 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2R/Quest.h"
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Game/QuestsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2Act5Quest5StateStrc;
struct D2AnyaSoundGuardStrc;
struct D2AnyaSoundStrc;
struct D2DataTablesSlotStrc;
struct D2ObjectsTxt;
struct D2QuestObjectArgStrc;
struct D2StatListStrc;
struct Game;
struct MissileParams;
struct ModeChange;
struct Object_14057F5D0_in16610;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct Object_140D81190;
struct Object_140D9F480;
struct Object_140D9F480_1;
struct Object_140DA0860;
struct Object_140E096C0;
struct Object_140E096C0_1;
struct Object_140E0A1B0;
struct Object_140E0A1B0_2;
struct Object_140E0A230;
struct Object_140E0A230_2;
struct Object_140E0A2B0;
struct Object_140E0A2B0_2;
struct Object_140E0BAA0;
struct Object_140E0BE20;
struct Object_140E0BE20_1;
struct Object_140E0C260;
struct Object_140E0C320;
struct Object_140E0C320_1;
struct Object_140E150D0;
struct Object_140E150D0_1;
struct Object_140E150D0_2;
struct Object_140E15340;
struct Object_140E15340_2;
struct Object_140E154B0;
struct Object_140E154B0_2;
struct Object_140E154B0_2_in158A0;
struct Object_140E15620;
struct Object_140E15620_in0DCE0;
struct Object_140E158A0;
struct Object_140E15CC0;
struct Object_140E15CC0_1;
struct Object_140E15CC0_2;
struct Object_140E163A0;
struct Object_140E163A0_1;
struct Object_140E16610;
struct Object_140E16610_1;
struct Object_140E16610_1_in16720;
struct Object_140E16720;
struct Object_140E16B30;
struct Object_140E16D80;
struct Object_140E16E80;
struct Object_140E16E80_1;
struct Object_140E16E80_2;
struct Object_140E16F80;
struct Object_140E16F80_1;
struct Quest;
struct QuestHead;
struct Tables_140383AF0;
struct Unit;

enum class Byte : unsigned char {};

typedef void (*Fn_140E16720)(void*);
struct D2Act5Quest5StateStrc
{
    unsigned char b00;                      // 0x000
    char _unk0x001[0x47];
    unsigned char b48;                      // 0x048
};
struct D2AnyaSoundStrc
{
    D2QuestObjectArgStrc*& pObjectParam;    // 0x00

    D2AnyaSoundStrc(D2QuestObjectArgStrc*& pParam);   // 0x0000000140E1D630
};
struct D2AnyaSoundGuardStrc
{
    D2AnyaSoundStrc tCall;                         // 0x00
    bool bActive;                           // 0x08

    D2AnyaSoundGuardStrc(D2AnyaSoundStrc&& tCallback);   // 0x0000000140E1D700
    ~D2AnyaSoundGuardStrc();   // 0x0000000140E1D850
    void Dismiss();   // 0x0000000140E1DD60
};
struct D2DataTablesSlotStrc
{
    Tables_140383AF0* pDataTables;          // 0x00
    void* unused;                           // 0x08
};
struct D2ObjectsTxt
{
    char _unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char _unk0xB8[0x46];
    unsigned char abOperable[2];            // 0xFE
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
struct D2StatListStrc
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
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
struct ModeChange
{
    int nMode;                              // 0x00
    UNIT* pUnit;                      // 0x08
    UNIT* target;                     // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    unsigned char nDirection;               // 0x20
    unsigned char nEvent;                   // 0x21
    unsigned short unk22;                   // 0x22
    int nVelocity;                          // 0x24
    unsigned char nDistance;                // 0x28
    unsigned char bDone;                    // 0x29
    unsigned short unk2A;                   // 0x2A
};
struct Object_14057F5D0_in16610
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};
struct Object_1409F7650_1
{
    void* _unk0x00[2];
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct Object_140E096C0
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
};
struct Object_140E096C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_140E0A1B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0A1B0_2
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_140E0A230
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0A230_2
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_140E0A2B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0A2B0_2
{
    char _unk0x00[0x14];
    int a14[1];
};
struct Object_140E0BAA0
{
    char _unk0x00[0x20];
    int an20[1];                            // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
};
struct Object_140E0BE20
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E0BE20_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x3C];
    int n4C;                                // 0x4C
};
struct Object_140E0C260
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140E0C320
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140E0C320_1
{
    char _unk0x00[0x6C];
    int n6C;                            // 0x6C
    int n70;                            // 0x70
};
struct Object_140E150D0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int an14[1];                            // 0x14
    char _unk0x18[0x18];
    int an30[1];                            // 0x30
    char _unk0x34[0x8];
    unsigned char an3C[1];                  // 0x3C
};
struct Object_140E150D0_1
{
    char _unk0x00[0x8];
    Object_140C9ED20* p08;                  // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};
struct Object_140E150D0_2
{
    char _unk0x00[0x98];
    unsigned int an98[1];                   // 0x98
};
struct Object_140E15340
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E15340_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140E154B0
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0x10];
};
struct Object_140E154B0_2
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x18];
    int an30[1];                            // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_140E154B0_2_in158A0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xA];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1E];
    int an30[1];                            // 0x30
};
struct Object_140E15620
{
    char _unk0x00[0x14];
    int an14[1];                            // 0x14
    char _unk0x18[0x8];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x3];
    int an30[1];                            // 0x30
    char _unk0x34[0x8];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x3];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
    char _unk0x49[0x3];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};
struct Object_140E15620_in0DCE0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int an20[1];                            // 0x20
    char _unk0x24[0x8];
    unsigned char an2C[1];                  // 0x2C
    char _unk0x2D[0x3];
    int an30[1];                            // 0x30
    char _unk0x34[0xC];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
};
struct Object_140E158A0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140E15CC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140E15CC0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140E15CC0_2
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E163A0
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_140E163A0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140E16610
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
};
struct Object_140E16610_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140E16610_1_in16720
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct Object_140E16720
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int an14[1];                            // 0x14
    char _unk0x18[0x24];
    unsigned char an3C[1];                  // 0x3C
    char _unk0x3D[0x7];
    int n44;                                // 0x44
};
struct Object_140E16B30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x3];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};
struct Object_140E16D80
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                           // 0x2F0
};
struct Object_140E16E80
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140E16E80_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};
struct Object_140E16E80_2
{
    char _unk0x00[0x4A];
    unsigned char n4A;                      // 0x4A
};
struct Object_140E16F80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140E16F80_1
{
    char _unk0x00[0x30];
    int a30[1];
};
struct Quest
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char active;                   // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    int _unk0x14;
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char n22;                      // 0x22
    unsigned char n23;                      // 0x23
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0xF];
    unsigned char n35;                      // 0x35
    void* p38;                              // 0x38
    char _unk0x40[0x230];
    void* ap270[1];                         // 0x270
};
struct Tables_140383AF0
{
    char p00[0x298];
    int nStates;                            // 0x298
};

extern int g_00000001499DE9E8[];   // 0x00000001499DE9E8


void QUESTS_UnitIterate(D2QuestDataStrc* pArg1, int nArg2, UNIT* pArg3, int (*pfnIterate)(D2GameStrc*, UNIT*, void*), bool bArg5);   // 0x0000000140DA0340

static bool sub_0000000140E150D0(Game* pArg1, Object_140E150D0_1* pArg2);
static int sub_0000000140E15290(void* pArg1, void* pArg2, void* pArg3);
void ACT5Q5_Callback02_NpcDeactivate(void* pArg1, Object_140E15340* pArg2);
static bool ACT5Q5_RemoveAncientMonster(D2GameStrc* pGame, unsigned int nUnitId);
static int ACT5Q5_ActivateAncientStatues(D2QuestDataStrc* pArg1, Object_140E154B0_2* pArg2);
static void ACT5Q5_DeactivateAncientMonsters(D2GameStrc* pArg1, D2QuestDataStrc* pArg2, Object_140E15620* pArg3);
static int ACT5Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
void ACT5Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E158A0* pArg2);
void ACT5Q5_Callback00_NpcActivate(Object_140E15CC0* pArg1, Object_140E15CC0_2* pArg2);
static void ACT5Q5_RewardPlayer(D2GameStrc* pArg1, UNIT* pArg2);
int ACT5Q5_Callback10_PlayerLeavesGame(void* pArg1, Object_140E163A0_1* pArg2);
static int ACT5Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3);
static int ACT5Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3);
static void ACT5Q5_SpawnStatueMissile(Object_140E16610* pArg1, Object_140E16610_1* pArg2, int nArg3);
void ACT5Q5_Callback08_MonsterKilled(Quest* pArg1, Object_140E16610_1* pArg2);
void ACT5Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2);
void ACT5Q5_Callback13_PlayerStartedGame(Object_140E16E80* pArg1, Object_140E16E80_1* pArg2);
static void ACT5Q5_SetAncientStatueMode(Object_140E16F80* pArg1, Object_140E16F80_1* pArg2);
static int ACT5Q5_UnitIterate_ClosePortals(void* pArg1, void* pArg2, void* pArg3);
static UNIT* ACT5Q5_ClosePortals(D2GameStrc* pArg1);

extern D2DataTablesSlotStrc g_aDataTables[4];
static __declspec(noinline) UNIT** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID);
static UNIT** sub_000000014032BC10(int nUnitType, D2GameStrc* pGame, unsigned int nUnitGUID)
{
    switch (nUnitType)
    {
    case 0:
        return &pGame->pPlayerList[nUnitGUID & 0x7F];
    case 1:
        return &pGame->pMonsterList[nUnitGUID & 0x7F];
    case 2:
        return &pGame->pObjectList[nUnitGUID & 0x7F];
    case 3:
        return &pGame->pMissileList[nUnitGUID & 0x7F];
    case 4:
        return &pGame->pItemList[nUnitGUID & 0x7F];
    }
    return nullptr;
}
__forceinline Tables_140383AF0* GetTables(unsigned char nVersion)
{
    D2_ASSERT(nVersion >= 1 && nVersion <= 3);
    return g_aDataTables[nVersion].pDataTables;
}
__forceinline unsigned int* StateBits(D2StatListStrc* pStats)
{
    return reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(pStats) + 0xAF0);
}

// 0x0000000140E096C0
void sub_0000000140E096C0(Object_140E096C0* pArg1)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 35);
    Object_140E096C0_1* pLocal2 = (Object_140E096C0_1*)(&pLocal1->tState);
    pLocal2->n58 = 1;
    pLocal2->n5C = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x554);
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, pLocal2->n60);
    if (!pLocal2->n00 && pLocal2->n60 != 2)
    {
        pLocal2->n60 = 2;
        ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 1);
    }
}

// 0x0000000140E0A1B0
void sub_0000000140E0A1B0(Object_140E0A1B0* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    Object_140E0A1B0_2* pLocal2 = (Object_140E0A1B0_2*)(&pLocal1->tState);
    pLocal2->a14[1] = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x485);
    ACT5Q5_SetAncientStatueMode((Object_140E16F80*)pArg1, (Object_140E16F80_1*)pLocal2);
}

// 0x0000000140E0A230
void sub_0000000140E0A230(Object_140E0A230* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    Object_140E0A230_2* pLocal2 = (Object_140E0A230_2*)(&pLocal1->tState);
    pLocal2->a14[2] = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x490);
    ACT5Q5_SetAncientStatueMode((Object_140E16F80*)pArg1, (Object_140E16F80_1*)pLocal2);
}

// 0x0000000140E0A2B0
void sub_0000000140E0A2B0(Object_140E0A2B0* pArg1)
{
    D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    Object_140E0A2B0_2* pLocal2 = (Object_140E0A2B0_2*)(&pLocal1->tState);
    pLocal2->a14[0] = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x47A);
    ACT5Q5_SetAncientStatueMode((Object_140E16F80*)pArg1, (Object_140E16F80_1*)pLocal2);
}

// 0x0000000140E0BAA0
void* sub_0000000140E0BAA0(D2GameStrc* pArg1, short nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 35);
    Object_140E0BAA0* pLocal2 = (Object_140E0BAA0*)(&pLocal1->tState);
    for (int nLocal3 = 0; nLocal3 < pLocal2->n40; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 1, pLocal2->an20[nLocal3]);
        if (UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x444) == nArg2)
            return pLocal4;
    }
    return nullptr;
}

// 0x0000000140E0BE20
int sub_0000000140E0BE20(Object_140E0BE20* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 35);
    Object_140E0BE20_1* pLocal2 = (Object_140E0BE20_1*)(&pLocal1->tState);
    if (!pLocal1->bNotIntro || pLocal1->fState < 4)
    {
        if (pLocal2->n0C != 0)
            ACT5Q5_ClosePortals(pArg1->p00);
        QUESTS_SendScrollMessage(pArg1->p00, pArg1->p10, pArg1->p08, 0x4E22);
    }
    if (pLocal1->bNotIntro && pLocal1->fState < 4)
    {
        if (pLocal1->fState < 2)
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x4DB);
        if (pLocal1->fLastState != 3)
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
    }
    ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg1->p08, 1);
    pLocal2->n4C = 2;
#line 1250 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp"
    D2_ASSERT_TEXT(UnitGetMode((UNIT const*)pArg1->p08), "UnitGetMode(pObjectParam->hObject) != OBJECT_MODE_NEUTRAL");
    return 1;
}

// 0x0000000140E0BFA0
int OBJECTS_OperateFrozenAnya(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    D2AnyaSoundGuardStrc tGuard = D2AnyaSoundStrc(pObjectParam);
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 35);
    void* hQuestRecord = sub_0000000140BC9360((D2GameStrc*)(pObjectParam->ptGame), pObjectParam->hPlayer);
    if (!sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 0) && !sub_00000001409A5180(hQuestRecord, pQuest->nQuestFlag, 1))
        return 0;
    D2Act5Quest5StateStrc* pState = (D2Act5Quest5StateStrc*)(char*)&pQuest->tState;
    if (pQuest->bNotIntro && !pState->b00)
        return 0;
    if (pState->b48 && !pState->b00)
        return 0;
    tGuard.Dismiss();
    D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode((UNIT*)(pObjectParam->hObject), 1);
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 0);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->nFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    sub_0000000140EA3DD0(pObjectParam);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pObjectParam->hObject), 1);
    return 1;
}

// 0x0000000140E0C260
int sub_0000000140E0C260(Object_140E0C260* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    if (!sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pArg1->p00), pArg1->p10), 39, 0) || sub_00000001409A5180(sub_0000000140BC9360((D2GameStrc*)(pArg1->p00), pArg1->p10), 39, 4))
        return 0;
    QUESTS_SendScrollMessage(pArg1->p00, pArg1->p10, pArg1->p08, 0x4EC9);
    return 1;
}

// 0x0000000140E0C320
void sub_0000000140E0C320(Object_140E0C320* pArg1)
{
    Object_140E0C320_1* pLocal1 = (Object_140E0C320_1*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 35);
    if (pLocal1)
    {
        pLocal1->n70 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x49C);
        UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pLocal1->n6C);
    }
}

// 0x0000000140E0DCE0
void sub_0000000140E0DCE0(D2QuestDataStrc* pArg1, UNIT* pArg2)
{
    Object_140E15620_in0DCE0* pLocal1 = (Object_140E15620_in0DCE0*)(&pArg1->tState);
    if (UnitGetMode((UNIT const*)pArg2) == 4)
        return;
    if (pLocal1->n40 >= 3)
    {
        sub_0000000141969E50((void*)"Stupid Programmer");
        return;
    }
    int nLocal2 = 0;
    int nLocal3;
    switch (UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 276))
    {
    case 474:
        nLocal2 = 1;
        nLocal3 = sub_0000000140E1DDF0(pArg1->pGame->gameVersion, 45);
        break;
    case 476:
        nLocal2 = 2;
        nLocal3 = sub_0000000140E1DDF0(pArg1->pGame->gameVersion, 44);
        break;
    case 475:
        nLocal2 = 0;
        nLocal3 = sub_0000000140E1DDF0(pArg1->pGame->gameVersion, 43);
        break;
    default:
        return;
    }
    if (pLocal1->n0C > 0)
    {
        ((void(*)(D2GameStrc*, D2QuestDataStrc*, Object_140E15620_in0DCE0*))ACT5Q5_DeactivateAncientMonsters)(pArg1->pGame, pArg1, pLocal1);
        return;
    }
    Object_1409F7650_1 tLocal4;
    ((void(*)(UNIT*, Object_1409F7650_1*))UNITS_GetCoords)(pArg2, &tLocal4);
    UNIT* pLocal5 = (UNIT*)((void*(*)(Object_140D9F480*, UNIT*, Object_140D9F480_1*, int, int))sub_0000000140D9F480)((Object_140D9F480*)pArg1->pGame, pArg2, (Object_140D9F480_1*)(&tLocal4), 2, nLocal3);
    if (!pLocal5)
    {
        ((void(*)(Game*, Unit*, int, unsigned int, int, int, int))EVENT_SetEvent)((Game*)pArg1->pGame, (Unit*)pArg2, 7, pArg1->pGame->nFrame + 10, 0, 0, 0);
        return;
    }
    else
    {
        if (UnitGetMode((UNIT const*)pArg2) != 4)
        {
            ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pArg2, 4);
            pLocal1->an30[nLocal2] = 4;
        }
        pLocal1->an2C[pLocal1->n40] = 1;
        int nLocal6 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 316);
        pLocal1->an20[pLocal1->n40] = nLocal6;
        ++pLocal1->n40;
        ++pLocal1->n44;
        pLocal1->n48 = 1;
    }
}

// 0x0000000140E150D0
static bool sub_0000000140E150D0(Game* pArg1, Object_140E150D0_1* pArg2)
{
    Object_140E150D0* pLocal1 = (Object_140E150D0*)(&pArg2->n20);
    unsigned char nLocal2 = 0;
    if (pLocal1->n0C != 0 || !pLocal1->n11)
    {
        pLocal1->n04 = 0;
        return true;
    }
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        if (pLocal1->an3C[nLocal3])
        {
            UNIT* pLocal4 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)(pArg2->p08), 2, pLocal1->an14[nLocal3]);
            if (pLocal4)
            {
                UNITS_ChangeAnimMode(pLocal4, 1);
                int nLocal5 = UnitGetClassEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 108);
                unsigned char nLocal6 = pArg1->gameVersion;
                Object_140E150D0_2* pLocal7 = (Object_140E150D0_2*)sub_0000000140A82780(nLocal6, (unsigned int)nLocal5);
                EVENT_SetEvent((D2GameStrc*)pArg1, (UNIT*)((Unit*)pLocal4), 1, (pLocal7->an98[1] >> 8) + pArg1->n170, 0, 0, 0);
                pLocal1->an3C[nLocal3] = 0;
                pLocal1->an30[nLocal3] = 2;
            }
            else
                nLocal2 = 1;
        }
    }
    if (nLocal2)
        return false;
    pLocal1->n04 = 0;
    return true;
}

// 0x0000000140E15290
static int sub_0000000140E15290(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (!sub_00000001409A5180(pLocal1, 39, 0) && !sub_00000001409A5180(pLocal1, 39, 15) || sub_00000001409A5180(pLocal1, 39, 13) || sub_00000001409A5180(pLocal1, 39, 14))
        QUESTS_StatusCyclerEx((D2GameStrc*)pArg1, (UNIT*)pArg2, 35);
    return 0;
}

// 0x0000000140E15340
void ACT5Q5_Callback02_NpcDeactivate(void* pArg1, Object_140E15340* pArg2)
{
    if ((unsigned short)UnitGetClassEx((UNIT*)pArg2->p10, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 149) == 515)
    {
        D2QuestDataStrc* pLocal1 = (D2QuestDataStrc*)pArg1;
        Object_140E15340_2* pLocal2 = (Object_140E15340_2*)(&pLocal1->tState);
        if (pLocal2->n01 == 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, 0, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, 1);
            pLocal2->n01 = 0;
        }
    }
}

// 0x0000000140E153E0
static bool ACT5Q5_RemoveAncientMonster(D2GameStrc* pGame, unsigned int nUnitId)
{
    UNIT* pUnit = SUNIT_GetServerUnit(pGame, 1, (int)nUnitId);
    if (!pUnit)
        return false;
    if (StatsGetState(pUnit, 54))
        SUNIT_SetUninterruptable(pUnit, 0);
    if (UnitGetRoom(pUnit))
    {
        ModeChange tChange;
        MONSTERMODE_GetModeChangeInfo(pUnit, 12, (D2MonsterModeEvent*)(&tChange));
        D2GAME_ModeChange(pGame, (D2MonsterModeEvent*)(&tChange), 1);
        DUNGEON_AllocDrlgDelete(UnitGetRoom(pUnit), 1, nUnitId);
        UNITS_FreeCollisionPath(pUnit);
        UNITROOM_RemoveUnitFromRoom(pUnit);
    }
    return true;
}

// 0x0000000140E154B0
static int ACT5Q5_ActivateAncientStatues(D2QuestDataStrc* pArg1, Object_140E154B0_2* pArg2)
{
    int nLocal1 = 0;
    Object_140E154B0 tLocal2;
    for (; nLocal1 < 3; ++nLocal1)
    {
        tLocal2.ap00[nLocal1] = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg1->pGame)), 2, pArg2->an14[nLocal1]);
        if (!tLocal2.ap00[nLocal1])
            return 0;
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(tLocal2.ap00[nLocal1]), 0);
    }
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        UNITS_ChangeAnimMode(tLocal2.ap00[nLocal1], 3);
        EVENT_SetEvent((D2GameStrc*)((Game*)(*(Object_140C9ED20**)&pArg1->pGame)), (UNIT*)((Unit*)tLocal2.ap00[nLocal1]), 7, (*(Object_140C9ED20**)&pArg1->pGame)->n170 + 20, 0, 0, 0);
        pArg2->an30[nLocal1] = 3;
    }
    pArg2->n40 = 0;
    pArg2->n44 = 0;
    return 1;
}

// 0x0000000140E15620
static void ACT5Q5_DeactivateAncientMonsters(D2GameStrc* pArg1, D2QuestDataStrc* pArg2, Object_140E15620* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        if (pArg3->an2C[nLocal1])
        {
            if (ACT5Q5_RemoveAncientMonster(pArg1, pArg3->an20[nLocal1]))
            {
                --pArg3->n40;
                --pArg3->n44;
            }
            else
                SUNITINACTIVE_DeleteSingleListNode((Object_140D81190*)pArg1, 1, (unsigned short)(nLocal1 + 540), 4);
            pArg3->an2C[nLocal1] = 0;
        }
    }
    pArg3->n48 = 0;
    nLocal1 = 0;
    for (; nLocal1 < 3; ++nLocal1)
    {
        pArg3->an3C[nLocal1] = 0;
        UNIT* pLocal2 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((*(Object_140C9ED20**)&pArg2->pGame)), 2, pArg3->an14[nLocal1]);
        if (pLocal2)
            UNITS_ChangeAnimMode(pLocal2, 0);
        pArg3->an30[nLocal1] = 0;
    }
    pArg3->n4C = 0;
    UNIT* pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, pArg3->n50);
    if (pLocal3)
        UNITS_ChangeAnimMode(pLocal3, 0);
}

// 0x0000000140E157B0
static int ACT5Q5_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 39, 0) == 1)
        return 0;
    if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < (pArg1->bDifficultyLevel + 1) * 20)
        return 0;
    D2QuestDataStrc* pLocal2 = QUESTS_GetQuestData(pArg1, 35);
    if (pLocal2)
    {
        if (pLocal2->fState == 2)
            sub_00000001409A5220(pLocal1, 39, 2);
        else if (pLocal2->fState == 3)
            sub_00000001409A5220(pLocal1, 39, 3);
    }
    return 0;
}

// 0x0000000140E158A0
void ACT5Q5_Callback11_ScrollMessage(D2QuestDataStrc* pArg1, Object_140E158A0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E154B0_2_in158A0* pLocal2 = (Object_140E154B0_2_in158A0*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal4 == 0x4EB9 && nLocal3 == 515)
    {
        if (pLocal1->bNotIntro && pLocal1->fState == 1)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 370);
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_UpdateQuestStateFlags);
            pLocal2->n01 = 1;
        }
        return;
    }
    if (nLocal4 == 0x4E22)
    {
        if (pLocal1->bNotIntro && pLocal1->fState < 4 && pLocal1->fLastState != 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
        }
        if (pLocal2->n0C > 0)
            return;
        for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5)
        {
            if (pLocal2->an30[nLocal5] != 0)
                return;
        }
        if (((int(*)(D2QuestDataStrc*, Object_140E154B0_2_in158A0*))ACT5Q5_ActivateAncientStatues)(pLocal1, pLocal2))
        {
            pLocal2->n10 = 1;
            pLocal2->n11 = 1;
        }
        return;
    }
    if (nLocal4 == 0x4EC9)
    {
        sub_00000001409A5220(((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18), 39, 4);
        return;
    }
    switch (nLocal3)
    {
    case 511:
        if (nLocal4 == 0x4EC7)
        {
            int nLocal6 = pLocal1->nQuestFlag;
            void* pLocal7 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal7, nLocal6, 5);
        }
        break;
    case 520:
        if (nLocal4 == 0x4EC5)
        {
            int nLocal8 = pLocal1->nQuestFlag;
            void* pLocal9 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal9, nLocal8, 6);
        }
        break;
    case 512:
        if (nLocal4 == 0x4EC6)
        {
            int nLocal10 = pLocal1->nQuestFlag;
            void* pLocal11 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal11, nLocal10, 7);
        }
        break;
    case 513:
        if (nLocal4 == 0x4EC8)
        {
            int nLocal12 = pLocal1->nQuestFlag;
            void* pLocal13 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal13, nLocal12, 8);
        }
        break;
    case 515:
        if (nLocal4 == 0x4EC4)
        {
            int nLocal14 = pLocal1->nQuestFlag;
            void* pLocal15 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal15, nLocal14, 9);
        }
    }
}

// 0x0000000140E15CC0
void ACT5Q5_Callback00_NpcActivate(Object_140E15CC0* pArg1, Object_140E15CC0_2* pArg2)
{
    Object_140E15CC0* pLocal1 = pArg1;
    Object_140E15CC0_1* pLocal2 = (Object_140E15CC0_1*)(&pLocal1->n20);
    void* pLocal3 = sub_0000000140BC9360((D2GameStrc*)(pLocal1->p08), pArg2->p18);
    int nLocal4 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 461);
    if (!pLocal1->n11)
        return;
    if (nLocal4 != 0)
    {
        int nLocal6 = sub_00000001409A5180(pLocal3, pLocal1->n2F0, 13);
        switch (nLocal5)
        {
        case 511:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 5))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 520:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 6))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 512:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 7))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 513:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 8))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        case 515:
            if (!sub_00000001409A5180(pLocal3, pLocal1->n2F0, 9))
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 5);
            else if (nLocal6 != 0)
                QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        return;
    }
    if (nLocal5 >= 537 && nLocal5 <= 539 && !pLocal2->n10)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, 4);
    int nLocal7 = g_00000001499DE9E8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 9)
        QUESTS_InitScrollTextChain((Object_140D9F560*)pLocal1, pArg2->p28, nLocal5, nLocal7);
}

// 0x0000000140E16080
static void ACT5Q5_RewardPlayer(D2GameStrc* pArg1, UNIT* pArg2)
{
    QUESTS_UpdatePlayerFlags(pArg1, pArg2);
    unsigned int nLocal1 = 0x155CC0;
    switch (Byte(pArg1->bDifficultyLevel))
    {
    case Byte(1):
        nLocal1 = 0x1312D00;
        break;
    case Byte(2):
        nLocal1 = 0x2625A00;
    }
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 560);
    int nLocal3 = DATATBLS_GetMaxLevel(pArg1->gameVersion, nLocal2);
    int nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nLocal4 >= nLocal3)
        return;
    unsigned int nLocal5 = DATATBLS_GetLevelThreshold(pArg1->gameVersion, nLocal2, nLocal4 + 1) - DATATBLS_GetLevelThreshold(pArg1->gameVersion, nLocal2, nLocal4);
    if ((int)nLocal1 > (int)nLocal5)
        nLocal1 = nLocal5;
    while (nLocal4 < nLocal3 && nLocal1 != 0)
    {
        int nLocal6 = STATLIST_GetUnitBaseStat(pArg2, 30, 0);
        unsigned int nLocal7 = nLocal6 - STATLIST_GetUnitBaseStat(pArg2, 13, 0);
        if (nLocal1 >= nLocal7)
        {
            STATLIST_SetUnitStat(pArg2, 13, nLocal6, 0);
            STATLIST_SetUnitStat(pArg2, 29, nLocal7, 0);
            sub_0000000140DB0280(pArg1, pArg2);
            nLocal1 -= nLocal7;
            nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
        }
        else
        {
            nLocal1 += STATLIST_GetUnitBaseStat(pArg2, 13, 0);
            STATLIST_SetUnitStat(pArg2, 13, nLocal1, 0);
            nLocal1 = 0;
        }
    }
}

// 0x0000000140E162A0
void ACT5Q5_UnitIterate_SetPrimaryGoalDone(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180((void**)pLocal1, 39, 0))
    {
        return;
    }
    if (STATLIST_GetUnitBaseStat((UNIT*)pArg2, 12, 0) < (pArg1->bDifficultyLevel + 1) * 20)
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
    sub_00000001409A5220((void**)pLocal1, 39, 0);
    sub_00000001409A5220((void**)pLocal1, 39, 13);
    ACT5Q5_RewardPlayer(pArg1, (UNIT*)pArg2);
}

// 0x0000000140E163A0
int ACT5Q5_Callback10_PlayerLeavesGame(void* pArg1, Object_140E163A0_1* pArg2)
{
    Object_140E163A0* pLocal1 = (Object_140E163A0*)pArg1;
    return QUESTS_FastRemovePlayerGUID((Object_140DA0860*)(&pLocal1->n1E8), UnitGetIdEx((UNIT*)pArg2->p18, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 635));
}

// 0x0000000140E16400
static int ACT5Q5_UnitIterate_SetCompletionFlag(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360((D2GameStrc*)pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 39, 0) == 1 || sub_00000001409A5180(pLocal1, 39, 13) == 1)
        return 0;
    sub_00000001409A5220(pLocal1, 39, 14);
    sub_0000000140DA0410((UNIT*)pArg2, 35, 0);
    return 0;
}

// 0x0000000140E16490
static int ACT5Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (pLocal1)
    {
        D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 35);
        if (!pQuestInfo)
        {
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return 0;
        }
        if (STATLIST_GetUnitBaseStat(pArg2, 12, 0) < (pArg1->bDifficultyLevel + 1) * 20)
            return 0;
        if (RoomGetLevelID(pLocal1) == 120)
        {
            void* pLocal2 = sub_0000000140BC9360(pArg1, pArg2);
            if (!sub_00000001409A5180(pLocal2, pQuestInfo->nQuestFlag, 0))
            {
                sub_00000001409A5220(pLocal2, pQuestInfo->nQuestFlag, 13);
                sub_00000001409A5220(pLocal2, pQuestInfo->nQuestFlag, 0);
                ACT5Q5_RewardPlayer(pArg1, pArg2);
                unsigned short nLocal3 = sub_0000000140C9E490(pArg2);
                if (nLocal3 != 0xFFFF)
                    PARTY_IteratePartyMembers(pArg1, nLocal3, (void*)((void(*)(void*, void*, void*))ACT5Q5_UnitIterate_SetPrimaryGoalDone), nullptr);
            }
        }
    }
    return 0;
}

// 0x0000000140E16610
static void ACT5Q5_SpawnStatueMissile(Object_140E16610* pArg1, Object_140E16610_1* pArg2, int nArg3)
{
    UNIT* pLocal1 = SUNIT_GetServerUnit(pArg1->p08, 2, nArg3);
    if (!pLocal1)
        return;
    Object_14057F5D0_in16610 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 0x420;
    tLocal2.n20 = 541;
    tLocal2.p08 = pArg2->p10;
    tLocal2.p10 = pArg2->p10;
    tLocal2.n2C = UnitGetGameX(pLocal1);
    tLocal2.n30 = UnitGetGameY(pLocal1);
    tLocal2.n40 = 1;
    tLocal2.n68 = -1;
    MISSILES_CreateMissileFromParams(pArg1->p08, (MissileParams*)(&tLocal2));
}

// 0x0000000140E16720
void ACT5Q5_Callback08_MonsterKilled(Quest* pArg1, Object_140E16610_1* pArg2)
{
    Quest* pLocal1 = pArg1;
    Object_140E16720* pLocal2 = (Object_140E16720*)(&pLocal1->n20);
    if (pLocal2->n11 && pLocal2->n10 && pLocal2->n0C == 0)
    {
        if (!pLocal2->n04)
        {
            pLocal2->n04 = 1;
            QUESTS_CreateTimer(pLocal1, (void*)sub_0000000140E150D0, 2);
        }
        int nLocal3 = 0;
        switch (UnitGetClassEx(((Object_140E16610_1_in16720*)pArg2)->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 736))
        {
        case 542:
            pLocal2->an3C[1] = 1;
            nLocal3 = pLocal2->an14[1];
            break;
        case 541:
            pLocal2->an3C[0] = 1;
            nLocal3 = pLocal2->an14[0];
            break;
        case 540:
            pLocal2->an3C[2] = 1;
            nLocal3 = pLocal2->an14[2];
            break;
        default:
            return;
        }
        ((void(*)(Object_140E16610*, Object_140E16610_1_in16720*, int))ACT5Q5_SpawnStatueMissile)((Object_140E16610*)pLocal1, ((Object_140E16610_1_in16720*)pArg2), nLocal3);
        ((void*(*)(void*, unsigned char))QUESTS_TriggerFX)(pLocal1->p08, 18);
        --pLocal2->n44;
        if (pLocal2->n44 == 0)
        {
            pLocal2->n00 = 1;
            if (pLocal1->active)
            {
                if (((Object_140E16610_1_in16720*)pArg2)->p18)
                {
                    void* pLocal4 = ((void*(*)(void*, void*))sub_0000000140BC9360)(pLocal1->p08, ((Object_140E16610_1_in16720*)pArg2)->p18);
                    if (!sub_00000001409A5180(pLocal4, 39, 0) && STATLIST_GetUnitBaseStat(((Object_140E16610_1_in16720*)pArg2)->p18, 12, 0) >= (pLocal1->p08->bDifficultyLevel + 1) * 20)
                    {
                        sub_00000001409A5220(pLocal4, 39, 0);
                        sub_00000001409A5220(pLocal4, 39, 13);
                        ((void(*)(void*, void*))ACT5Q5_RewardPlayer)(((Object_140E16610_1_in16720*)pArg2)->p00, ((Object_140E16610_1_in16720*)pArg2)->p18);
                    }
                }
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(((Object_140E16610_1_in16720*)pArg2)->p00, 0, ((Object_140E16610_1_in16720*)pArg2)->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
                ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(((Object_140E16610_1_in16720*)pArg2)->p00, 0, ((Object_140E16610_1_in16720*)pArg2)->p10, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_SetCompletionFlag);
                ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)((D2QuestDataStrc*)pLocal1, 5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 774);
                ROOM* pLocal5 = UnitGetRoom(((Object_140E16610_1_in16720*)pArg2)->p10);
                D2GameStrc* pLocal6 = ((Object_140E16610_1_in16720*)pArg2)->p00;
                int nLocal7 = UnitGetGameY(((Object_140E16610_1_in16720*)pArg2)->p10);
                int nLocal8 = UnitGetGameX(((Object_140E16610_1_in16720*)pArg2)->p10);
                ((void(*)(int, int, int, int, D2GameStrc*, UNIT*, unsigned short, int, int, void*))sub_0000000140C98E50)(2, 561, nLocal8, nLocal7, pLocal6, (UNIT*)pLocal5, 1, 0, 0, nullptr);
                D2QuestDataStrc* pLocal9 = QUESTS_GetQuestData(pLocal1->p08, pLocal1->n18);
                if (pLocal9)
                    (*(Fn_140E16720*)&pLocal9->pfnStatus)(pLocal9);
                if (pLocal1->n13 != 13)
                {
                    pLocal1->n1C = 0;
                    QUESTS_UnitIterate((D2QuestDataStrc*)pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
                }
            }
        }
    }
}

// 0x0000000140E16B30
void ACT5Q5_Callback03_ChangedLevel(D2QuestDataStrc* pArg1, D2QuestArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E16B30* pLocal2 = (Object_140E16B30*)(&pLocal1->tState);
    int nLocal3 = pArg2->nOldLevelId;
    int nLocal4 = pArg2->nNewLevelId;
    if (nLocal3 == 109)
    {
        ((int(*)(void*, void*))QUESTS_QuickRemovePlayerGUID)(pLocal1, pArg2);
        if (!pLocal1->bNotIntro)
            return;
        if (pLocal1->fState == 2)
        {
            void* pLocal5;
            if ((pLocal5 = ((void*(*)(void*, void*))sub_0000000140BC9360)((*(void**)&pArg2->ptGame), (*(void**)&pArg2->hPlayer)), sub_00000001409A5180(pLocal5, pLocal1->nQuestFlag, 0)) == 1)
                return;
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 825);
            if (pLocal1->fLastState != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            }
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_UpdateQuestStateFlags);
        }
    }
    if (nLocal4 == 120)
    {
        unsigned char nLocal6 = 0;
        if (pLocal1->fLastState < 2 && pLocal1->fState > 2)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            nLocal6 = 1;
        }
        if (pLocal1->fState < 3)
        {
            ((void(*)(D2QuestDataStrc*, int, const char*, int))QUESTS_StateDebug)(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 845);
            nLocal6 = 1;
        }
        if (nLocal6)
            ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_UpdateQuestStateFlags);
        if (!pLocal2->n00 && pLocal2->n58)
        {
            UNIT* pLocal7 = (UNIT*)((void*(*)(Object_140C9ED20*, int, int))SUNIT_GetServerUnit)((Object_140C9ED20*)pLocal1->pGame, 2, pLocal2->n5C);
            if (pLocal7 && pLocal2->n60 == 0)
            {
                pLocal2->n60 = 2;
                ((void(*)(UNIT*, int))UNITS_ChangeAnimMode)(pLocal7, 1);
            }
        }
    }
}

// 0x0000000140E16D80
bool ACT5Q5_ActiveFilterCallback(Object_140E16D80* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 515 && pArg1->n14 == 1)
    {
        if (sub_00000001409A5180(pArg4, pArg1->n2F0, 0))
        {
            return false;
        }
        return true;
    }
    return false;
}

// 0x0000000140E16E80
void ACT5Q5_Callback13_PlayerStartedGame(Object_140E16E80* pArg1, Object_140E16E80_1* pArg2)
{
    Object_140E16E80* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360((D2GameStrc*)(pArg2->p00), pArg2->p18);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15))
    {
        Object_140E16E80_2* pLocal3 = (Object_140E16E80_2*)(&pLocal1->n20);
        pLocal3->n4A = 1;
        return;
    }
    else
    {
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 3) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 3;
            return;
        }
        if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 2) == 1)
        {
            pLocal1->n13 = 1;
            pLocal1->n14 = 2;
        }
    }
}

// 0x0000000140E16F80
static void ACT5Q5_SetAncientStatueMode(Object_140E16F80* pArg1, Object_140E16F80_1* pArg2)
{
    int nLocal1 = 0;
    switch (UnitGetClassEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 0x462))
    {
    case 474:
    {
        nLocal1 = 1;
        break;
    }
    case 476:
    {
        nLocal1 = 2;
        break;
    }
    case 475:
    {
        nLocal1 = 0;
        break;
    }
    default:
        return;
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, pArg2->a30[nLocal1]);
}

// 0x0000000140E17020
static int ACT5Q5_UnitIterate_ClosePortals(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = 0;
    int nLocal2 = PLAYER_GetUniqueIdFromPlayerData(pArg2);
    pLocal1 = SUNIT_GetServerUnit((D2GameStrc*)((Object_140C9ED20*)pArg1), 2, nLocal2);
    if (pLocal1 && RoomGetLevelID((ROOM*)(UnitGetRoom((UNIT*)pLocal1))) == 120)
    {
        PLAYER_RemoveTownPortal((Object_140C9ED20*)pArg1, (UNIT*)pArg2);
    }
    return 0;
}

// 0x0000000140E170A0
static UNIT* ACT5Q5_ClosePortals(D2GameStrc* pArg1)
{
    return ((UNIT*(*)(D2GameStrc*, int, void*, int (*)(D2GameStrc*, UNIT*, void*)))SUNIT_IterateUnitsOfType)(pArg1, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT5Q5_UnitIterate_ClosePortals);
}

