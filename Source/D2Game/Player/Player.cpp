// Source/D2Game/Player/Player.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 44 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "D2R/Game.h"
#include "D2Game/PlayerPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2CoordStrc;
struct D2DifficultyLevelsTxt;
struct D2DynamicPathStrc;
struct D2GameCreateInfoStrc;
struct D2HoverTextStrc;
struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2PlayerDataStrc;
struct D2PlayerPetListStrc;
struct D2WaypointDataStrc;
struct Frame_140BE18C0_1;
struct Game;
struct Object_1409F7650_1;
struct Object_140A70680;
struct Object_140BE1720;
struct Object_140BE18C0_1;
struct Object_140BE18C0_2;
struct Object_140BE2220;
struct Object_140BE2E20;
struct Object_140BE2E20_1;
struct Object_140BE2E20_2;
struct Object_140BE3220_1;
struct Object_140BE34F0;
struct Object_140BE34F0_1;
struct Object_140BE37B0;
struct Object_140BE37B0_1;
struct Object_140BE37B0_inE2760;
struct Object_140BE37B0_inE3920;
struct Object_140BE3920;
struct Object_140BE3B10;
struct Object_140BE3B90;
struct Object_140BE40A0;
struct Object_140BE40F0;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140C9BA40;
struct Object_140C9ED20;
struct Object_140E08F60;
struct sub_0000000140A6AC50_Record;

enum class Byte : unsigned char {};

struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2DifficultyLevelsTxt
{
    char _unk0x00[0x8];
    unsigned int nDeathExpPenalty;          // 0x08
};
struct D2GameCreateInfoStrc
{
    unsigned char nDifficulty = 0;          // 0x00
    GameVersion nVersion = GameVersion::Invalid;   // 0x01
    int n04 = 0;                            // 0x04
    unsigned char n08 = 0;                  // 0x08
};
struct D2ItemsTxt
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1F];
    char ac20[1];                           // 0x20
    char _unk0x21[0x1F];
    char ac40[1];                           // 0x40
    char _unk0x41[0x1F];
    char ac60[1];                           // 0x60
    char _unk0x61[0x1F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    unsigned int n88;                       // 0x88
    unsigned int n8C;                       // 0x8C
    char _unk0x90[0x50];
    int nE0;                                // 0xE0
    char _unk0xE4[0x1A];
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0xD];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x13];
    unsigned char n121;                     // 0x121
    char _unk0x122[0x18];
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x6];
    unsigned char n142;                     // 0x142
    unsigned char bSpawnable;               // 0x143
    char _unk0x144[0x79];
    unsigned char n1BD;                     // 0x1BD
};
struct Object_140BE9080_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2PlayerDataStrc
{
    char szName[64];                        // 0x00
    long long ahQuestRecords[1];            // 0x40
    char _unk0x48[0x10];
    D2WaypointDataStrc* pWaypointData[3];   // 0x58
    char _unk0x70[0x28];
    D2PlayerPetListStrc* pPetList;          // 0x98
    int nPortalDestLevelId;                 // 0xA0
    long long pPlayerIntro[3];              // 0xA8
    int nIntroCount;                        // 0xC0
    int nRightSkillId;                      // 0xC4
    int nLeftSkillId;                       // 0xC8
    int nRightSkillItemId;                  // 0xCC
    int nLeftSkillItemId;                   // 0xD0
    int nSwitchRightSkillId;                // 0xD4
    int nSwitchLeftSkillId;                 // 0xD8
    int nSwitchRightSkillItemId;            // 0xDC
    int nSwitchLeftSkillItemId;             // 0xE0
    void* pItemStateList;                   // 0xE8
    char _unk0xF0[0x18];
    unsigned char n108;                     // 0x108
    char _unk0x109[0x7];
    unsigned char nPosHistoryIndex;         // 0x110
    Object_140BE9080_1* dwLastMoveTick;     // 0x118
    Object_140BE9080_2 atMoves[1];          // 0x120
    char _unk0x128[0xCC];
    int n1F4;                               // 0x1F4
    char _unk0x1F8[0xC];
    unsigned char n204;                     // 0x204
    char _unk0x205[0x3];
    unsigned char n208;                     // 0x208
};
struct Frame_140BE18C0_1
{
    unsigned char nLocal3;
    int nLocal5;
    unsigned char nLocal1;
    int nLocal2;
    Object_140BE18C0_1* pLocal4;
    void* pLocal6;
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char nDataFlag;                // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
    char _unk0x174[0x54F4];
    int dwGameFlags;                        // 0x5668
};
struct Object_140BE1720
{
    char _unk0x00[0x2238];
    long long a2238[1];
};
struct Object_140BE18C0_2
{
    long long _unk0x00[1];
};
struct Object_140BE18C0_1
{
    char _unk0x00[0x60];
    Object_140BE18C0_2 a60[1];
};
struct Object_140BE2220
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0xF8];
};
struct Object_140BE2E20
{
    int n00;                                // 0x00
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
};
struct Object_140BE2E20_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BE2E20_2
{
    char _unk0x00[0x18];
};
struct Object_140BE3220_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140BE34F0
{
    char _unk0x00[0x6];
    unsigned char n06;                      // 0x06
};
struct Object_140BE34F0_1
{
    char _unk0x00[0xB0];
    short nB0;                              // 0xB0
};
#pragma pack(push, 1)
struct Object_140BE37B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x4];
    int n06;                                // 0x06
    short n0A;                              // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    int n11;                                // 0x11
};
#pragma pack(pop)
struct Object_140BE37B0_1
{
    char _unk0x00[0x46];
    short n46;                              // 0x46
};
#pragma pack(push, 1)
struct Object_140BE37B0_inE2760
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    char _unk0x06[0x4];
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    short n11;                              // 0x11
    char _unk0x13[0x5];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140BE37B0_inE3920
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    char _unk0x06[0x4];
    unsigned short n0A;                     // 0x0A
    unsigned char n0C;                      // 0x0C
    int n0D;                                // 0x0D
    short n11;                              // 0x11
    char _unk0x13[0x5];
};
#pragma pack(pop)
struct Object_140BE3920
{
    char _unk0x00[0x101];
    unsigned char n101;                     // 0x101
};
struct Object_140BE3B10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BE3B90
{
    int n00;                            // 0x00
};
struct Object_140BE40A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140BE40F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

extern int g_0000000149E9FCCC;   // 0x0000000149E9FCCC


void SUNIT_IterateLivingPlayers(void*, void (*)(void*, void*, void*), void*);   // 0x0000000140C9BA40
// iblis: differs the caller's types

static void sub_0000000140BE3220(void* pArg1, D2PlayerDataStrc* pArg2);
static void sub_0000000140BE3330(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140BE3420(D2GameStrc* pArg1, UNIT* pArg2);
static void* sub_0000000140BE34F0(D2GameStrc* pArg1, UNIT* hPlayer, Object_140BE34F0_1* pArg3, Object_140BE34F0* pArg4, int nArg5, int nArg6);
static void sub_0000000140BE37B0(UNIT* pArg1, Object_140BE37B0* pArg2);
static void sub_0000000140BE3920(Object_140BE3920* pArg1, UNIT* pArg2, UNIT* pArg3);
static void sub_0000000140BE3B10(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140BE3B90(void* pArg1, void* pArg2, void* pArg3);
static void PLAYER_ApplyDeathGoldLoss(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3);
static void PLAYER_ApplyDeathExperienceLoss(D2GameStrc* ptGame, UNIT* hPlayer);
static void PLAYER_CheckHostilityCallback(void* pArg1, void* pArg2, void* pArg3);
void PLAYER_CheckHostileToUnitCallback(void* pArg1, void* pArg2, void* pArg3);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140BE1470
bool sub_0000000140BE1470(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4CC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3 && pLocal3->n13A)
    {
        return false;
    }
    return true;
}

// 0x0000000140BE14F0
void PLAYER_Create(D2GameStrc* pArg1, UNIT* hUnit, int nArg3)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hUnit);
    sub_00000001409F3DB0(hUnit, nArg3);
    sub_00000001409F47E0(hUnit, 1);
    sub_00000001409F4720(hUnit, 1);
    UNITS_SetUnitFlag04(hUnit, 1);
    sub_0000000140A6A5A0(hUnit);
    sub_00000001409F5DC0(hUnit);
    sub_00000001409D4710(hUnit);
    sub_0000000140910DA0(hUnit, 0, (void*)((void(*)(void*, void*, void*, int, int, int))ITEMMODE_ServerStatlistCallback), pArg1);
    D2PlayerDataStrc_ctor(hUnit);
    sub_0000000140BE31A0(pArg1, hUnit);
    UnitSetClient(hUnit, nullptr);
    sub_0000000140C94D70(pArg1, hUnit);
    sub_0000000140D76740(pArg1, hUnit);
    SUNIT_SetAlignment(hUnit, 2, 1);
}

// 0x0000000140BE1610
void PLAYER_Destroy(void* pArg1, UNIT* pArg2)
{
    PLAYERPETS_FreePetsFromPlayerData((D2GameStrc*)pArg1, pArg2);
    PARTY_LeaveParty((D2GameStrc*)pArg1, pArg2);
    PLAYERLIST_FreePlayerLists(pArg1, pArg2);
    SUNITDMG_FreeAttackerCombatList(pArg1, pArg2);
    sub_0000000140BE3330((D2GameStrc*)pArg1, pArg2);
    sub_0000000140BE3420((D2GameStrc*)pArg1, pArg2);
    sub_0000000140C9CED0((D2GameStrc*)pArg1, pArg2);
    void* pLocal1 = &pArg2->n90;
    sub_00000001404AD310(pLocal1, nullptr);
    sub_0000000140DD97C0(pArg1, sub_0000000140A09B20(&UnitGetPlayerInfo(pArg2)->n108));
    sub_0000000140BE32A0(pArg1, pArg2);
    UNITS_FreePlayerData(pArg2);
    D2HoverTextStrc* pLocal2 = UNITS_GetHoverText(pArg2);
    if (pLocal2)
        sub_0000000140B19370(pLocal2);
    sub_0000000140C94DF0(pArg1, pArg2);
}

// 0x0000000140BE1720
void PLAYER_RemoveAllPlayers(Object_140BE1720* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2238[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2;
            pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            GameFreeUnit((D2GameStrc*)pArg1, (UNIT*)pLocal3);
        }
    }
}

// 0x0000000140BE17A0
void PLAYER_InitializePosition(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    ((int(*)(void*, void*, void*, int, int, int, int, int))PLRMODE_ChangeModeToCoords)(pArg1, pArg2, nullptr, 1, nArg3, nArg4, 1, 0);
    EVENT_SetEvent((D2GameStrc*)pArg1, pArg2, 3, pArg1->n170 + 1, 0, 0, 0);
    EVENT_SetEvent((D2GameStrc*)pArg1, pArg2, 11, pArg1->n170 + 250, 0, 0, 0);
}

// 0x0000000140BE1880
void sub_0000000140BE1880(void* pArg1, void* pArg2, void* pArg3)
{
    if (pArg3 == SUNIT_GetTargetUnit((D2GameStrc*)pArg1, (UNIT*)pArg2))
    {
        UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg2, 0);
    }
}

// 0x0000000140BE18C0
void PLAYER_CreateStartItemsFromCharStatsTxt(void* pArg1, D2GameStrc* pArg2, unsigned char nArg3)
{
    Frame_140BE18C0_1 tFrame1;
    tFrame1.nLocal1 = nArg3;
    tFrame1.nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 300);
    tFrame1.nLocal3 = pArg2->gameVersion;
    tFrame1.pLocal4 = (Object_140BE18C0_1*)((void*)sub_000000014038E4C0(tFrame1.nLocal3, tFrame1.nLocal2));
    if (!tFrame1.pLocal4)
    {
        return;
    }
    tFrame1.nLocal5 = 0;
    for (; tFrame1.nLocal5 < 10; ++tFrame1.nLocal5)
    {
        tFrame1.pLocal6 = &tFrame1.pLocal4->a60[tFrame1.nLocal5];
        sub_0000000140BE2E20((Object_140BE2E20_1*)pArg2, pArg1, tFrame1.pLocal4, tFrame1.nLocal5, (Object_140BE2E20*)tFrame1.pLocal6);
    }
}

// 0x0000000140BE1990
void sub_0000000140BE1990(UNIT* pArg1, D2ClientStrc* pArg2)
{
    D2InventoryStrc* hInventory = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 320);
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hInventory);
    UNIT* pLocal1 = INVENTORY_GetFirstItem((D2InventoryStrc const*)hInventory);
    while (pLocal1)
    {
        void* pLocal2 = INVENTORY_UnitIsItem(pLocal1);
        UNIT* pLocal3 = ClientGetControlUnit(pArg2, 0);
        bool bLocal4 = pArg1 == pLocal3;
        bool bLocal5 = pLocal3 && StatsGetState(pArg1, 186) && ((int(*)(Object_140A70680*))INVENTORYGetLinkUnitId)((Object_140A70680*)hInventory) == UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 331);
        int nLocal6 = StatsGetState(pArg1, 209);
        bool bLocal7 = ((unsigned char(*)(UNIT*))sub_0000000140C9E770)(pArg1) && ITEMSIsA(pLocal1, 13) && !ItemGetInvPage(pLocal1);
        if (nLocal6 != 0)
        {
            int nLocal8 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 341);
            D2InventoryStrc* pLocal9 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 341);
            sub_0000000140A6AC50_Record* proxy = (sub_0000000140A6AC50_Record*)sub_0000000140A6AB90(pLocal9, nLocal8);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
            D2_ASSERT(proxy);
            if (sub_0000000140A6AC50((sub_0000000140A6AC50_Record const*)proxy))
                sub_0000000140C7CC30(pArg2, pArg1, pLocal2, 0);
        }
        else if (sub_0000000140A725A0(pLocal1) == 3)
            sub_0000000140C7CA20(pArg2, pArg1, pLocal2, 0);
        else if (sub_0000000140A725A0(pLocal1) == 1 && (bLocal4 || bLocal5 || bLocal7))
            sub_0000000140C7C930(pArg2, pArg1, pLocal2, 0);
        else if (sub_0000000140A725A0(pLocal1) == 2 && bLocal4)
            D2GAME_SendP0x9C_ItemAction_SwapInContainer(pArg2, pArg1, pLocal2, 0);
        pLocal1 = (UNIT*)((void*(*)(UNIT*))ItemGetNextItem)(pLocal1);
    }
}

// 0x0000000140BE1CB0
int PLAYER_IsBusy(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1))
    {
        return 0;
    }
    int nLocal1;
    int nLocal2;
    if (SUNIT_GetInteractInfo(pArg1, &nLocal1, &nLocal2))
    {
        return 1;
    }
    void* pLocal3 = UNITS_GetInventory((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 407);
    if (INVENTORYGetHandItem((D2InventoryStrc*)pLocal3))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140BE1D40
void PLAYER_SetUniqueIdInPlayerData(void* hPlayer, int nArg2)
{
#line 633 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    D2PlayerDataStrc* ptPlayerInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)hPlayer);
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(ptPlayerInfo, "ptPlayerInfo");
    ptPlayerInfo->nPortalDestLevelId = nArg2;
}

// 0x0000000140BE1DE0
int PLAYER_GetUniqueIdFromPlayerData(void* hPlayer)
{
#line 645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(hPlayer, "hPlayer");
    D2PlayerDataStrc* ptPlayerInfo = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)hPlayer);
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(ptPlayerInfo, "ptPlayerInfo");
    return ptPlayerInfo->nPortalDestLevelId;
}

// 0x0000000140BE1E70
void PLAYER_RemoveTownPortal(Object_140C9ED20* pArg1, UNIT* hPlayer)
{
#line 657 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hPlayer);
    D2PlayerDataStrc* ptPlayerInfo = UnitGetPlayerInfo(hPlayer);
#line 660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(ptPlayerInfo);
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 2, ptPlayerInfo->nPortalDestLevelId);
    if (!pLocal1)
        return;
    if (UnitGetClassEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 668) != 59)
        return;
    sub_0000000140E0B940(pArg1, pLocal1);
    UNIT* pLocal2 = (UNIT*)SUNIT_GetPortalOwner(pArg1, pLocal1);
    ROOM* pLocal3 = UnitGetRoom(pLocal1);
    if (pLocal3)
        DUNGEON_AllocDrlgDelete(pLocal3, 2, UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 676));
    GameFreeUnit((D2GameStrc*)pArg1, pLocal1);
    DUNGEON_ToggleHasPortalFlag(pLocal3, 1);
    if (pLocal2)
    {
        sub_0000000140E0B940(pArg1, pLocal2);
        ROOM* pLocal4 = UnitGetRoom(pLocal2);
        if (pLocal4)
            DUNGEON_AllocDrlgDelete(pLocal4, 2, UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 686));
        GameFreeUnit((D2GameStrc*)pArg1, pLocal2);
        DUNGEON_ToggleHasPortalFlag(pLocal4, 1);
    }
}

// 0x0000000140BE2040
void PLAYER_PlaceCorpse(D2GameStrc* pGame, ROOM* hRoom, int nPlayerGUID, D2CoordStrc* pCoord)
{
#line 600 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hRoom);
    COLLISION_FindFreeSpot(hRoom, pCoord, 2, 0x9C19, 4);

    UNIT* hDeadBody = SUNIT_GetServerUnit(pGame, 0, nPlayerGUID);
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hDeadBody);
    if (!hDeadBody)
    {
        return;
    }

    D2DynamicPathStrc* pPath = UnitGetPath(hDeadBody);
    ((void(*)(D2DynamicPathStrc*, UNIT*, ROOM*, int, int))sub_0000000140A65620)(pPath, hDeadBody, hRoom, pCoord->nX, pCoord->nY);
    sub_00000001409F4720(hDeadBody, 1);
    UNITS_ChangeAnimMode(hDeadBody, 0x11);
    sub_00000001409F47E0(hDeadBody, 0);
    SKILLS_GetPassiveState(hDeadBody, 7, 1);
    sub_00000001409F4B10(hDeadBody, 1);
    EVENT_DeleteEvent(pGame, hDeadBody, 3, 0);
    EVENT_DeleteEvent(pGame, hDeadBody, 4, 0);
    EVENT_DeleteEvent(pGame, hDeadBody, 6, 0);

#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    const int nIndex = INVENTORYGetLinkUnitId(UNITS_GetInventory(hDeadBody, __FILE__, __LINE__));
    if (nIndex != -1)
    {
        D2GAME_SendPacket0x8E_CorpseAssign_ToAllPlayers(pGame, nIndex, nPlayerGUID, 1);
    }
}

// 0x0000000140BE2220
int PLAYER_DropGold(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4)
{
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, nArg3);
    if (pLocal1 != pArg2)
        return 0;
    if (nArg4 > 0x7FFFFFFF)
        return 0;
    if ((int)nArg4 > StatsGetCurrentStat(pArg2, 14, 0))
        return 0;
    if ((int)nArg4 > UNITS_GetInventoryGoldLimit(pArg2))
        return 0;
    if (nArg4 > 0)
    {
        void* pLocal2;
        UNITS_GetCoords(pArg2, (D2CoordStrc*)((Object_1409F7650_1*)(&pLocal2)));
        unsigned int nLocal3 = nArg4;
        if (nLocal3 > 0x77359400)
            nLocal3 = 0x77359400;
        int nLocal4 = 0;
        Object_140BE2220 tLocal5;
        ITEMS_DropGoldPiles(pArg1, pArg2, nLocal3, &tLocal5, &nLocal4, 32);
        if (nLocal4 == 0)
            return 1;
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            UNIT* pLocal7 = tLocal5.ap00[nLocal6];
            if (pArg2 && !UnitGetType(pArg2))
                UNITS_StoreOwner(pLocal7, pArg2);
            int nLocal8 = StatsGetCurrentStat(pArg2, 14, 0);
            int nLocal9 = nLocal8 - StatsGetCurrentStat(pLocal7, 14, 0);
            StatsSetCurrentStat(pArg2, 14, nLocal9);
        }
    }
    return 1;
}

// 0x0000000140BE2440
int sub_0000000140BE2440(void* pArg1, int nArg2)
{
    int nLocal1;
    memset(&nLocal1, 0, 8);
    nLocal1 = nArg2;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3B10, &nLocal1);
    int nLocal2;
    return nLocal2;
}

// 0x0000000140BE2490
void sub_0000000140BE2490(int nArg1)
{
    if (nArg1 >= 0 && nArg1 <= 8)
        g_0000000149E9FCCC = nArg1;
}

// 0x0000000140BE24C0
int sub_0000000140BE24C0(D2GameStrc* pArg1)
{
    int nLocal1 = 0;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3B90, &nLocal1);
    switch ((*(unsigned char*)&pArg1->nGameType))
    {
    case 1:
    case 2:
    case 3:
        if (g_0000000149E9FCCC > nLocal1)
        {
            return g_0000000149E9FCCC;
        }
    default:
        return nLocal1;
    }
}

// 0x0000000140BE2550
void sub_0000000140BE2550(void* pArg1, void* pArg2, void* pArg3)
{
    PLAYER_ApplyDeathGoldLoss((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
    int nLocal1 = 1;
    if (pArg3)
    {
        if (UnitGetType((UNIT*)pArg3))
        {
            void* pLocal2 = AIGENERAL_GetMinionOwner((UNIT*)pArg3);
            if (pLocal2 && !UnitGetType((UNIT*)pLocal2))
            {
                nLocal1 = 0;
            }
        }
        else
        {
            nLocal1 = 0;
        }
    }
    if (nLocal1)
    {
        PLAYER_ApplyDeathExperienceLoss((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
}

// 0x0000000140BE25F0
int sub_0000000140BE25F0(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg2))
    {
        return 0;
    }
    int nLocal1;
    memset(&nLocal1, 0, 16);
    nLocal1 = 0;
    void* pLocal2 = pArg2;
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))PLAYER_CheckHostilityCallback, &nLocal1);
    return nLocal1;
}

// 0x0000000140BE26F0
void sub_0000000140BE26F0(D2GameStrc* pGame, UNIT* pUnit)
{
    SCMD_SendInteractionTarget(UnitGetClient(pUnit), 0x62, 6, 0, false);
}

// 0x0000000140BE2760
void sub_0000000140BE2760(D2ClientStrc* hClient, UNIT* item)
{
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hClient && item);
    if (!hClient || !item || !ITEMSDataTestFlagsDebug(item, 0x10000000, 525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp") && !ITEMSDataTestFlagsDebug(item, 0x4000000, 525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"))
        return;
    Object_140BE37B0_inE2760 tLocal1;
    memset(&tLocal1, 0, 21);
    sub_0000000140BE37B0(item, (Object_140BE37B0*)(&tLocal1));
    UNIT* playerUnit = ClientGetControlUnit(hClient, 0);
#line 535 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(playerUnit);
    if (!playerUnit)
        return;
    void* chronData = PlayerGetChronicleData(playerUnit);
#line 543 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(chronData);
    if (!chronData || sub_0000000140B2F010(chronData, tLocal1.n0C, tLocal1.n0A))
        sub_0000000140A3F2E0(item);
    else
        sub_00000001409FD8C0(playerUnit, tLocal1.n0C, tLocal1.n0A, tLocal1.n11, tLocal1.n0D);
    tLocal1.n02 = UnitGetIdEx(playerUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 554);
    ClientSendPacket(hClient, &tLocal1);
    sub_0000000140A3F2E0(item);
}

// 0x0000000140BE2980
void sub_0000000140BE2980(void* pArg1, void* pArg2)
{
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2, "ptGame && item");
    if (!pArg1 || !pArg2 || !ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x10000000, 569, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"))
    {
        return;
    }
    SUNIT_IterateLivingPlayers((Object_140C9BA40*)pArg1, (void(*)(void*,void*,void*))sub_0000000140BE3920, pArg2);
    sub_0000000140A3F2E0(pArg2);
}

// 0x0000000140BE2A30
void sub_0000000140BE2A30(D2ClientStrc* pArg1, unsigned char nArg2, int nArg3)
{
    sub_00000001409FD9B0(ClientGetControlUnit(pArg1, 0), nArg2, nArg3);
    sub_0000000140C7AF30(pArg1, nArg2, nArg3);
}

// 0x0000000140BE2A80
void sub_0000000140BE2A80(D2ClientStrc* pClient)
{
    sub_00000001409FDA70(ClientGetControlUnit(pClient, 0), 3);
    sub_0000000140C7ADD0(pClient, 3);
}

// 0x0000000140BE2AC0
UNIT* sub_0000000140BE2AC0(UNIT* pUnit)
{
    return sub_00000001409FD420(pUnit);
}

// 0x0000000140BE2AE0
void PLAYER_ApplyWeaponStatsForSkill(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        UNIT* pLocal1 = (UNIT*)((void*(*)(void*))INVENTORY_GetLeftHandWeapon)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x470));
        if (pLocal1 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal1, nullptr))
            sub_0000000140912FC0(pArg1, pLocal1, 0);
        UNIT* pLocal2 = (UNIT*)INVENTORY_GetSecondaryWeapon(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x475));
        if (pLocal2 && pLocal2 != pLocal1 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal2, nullptr))
            sub_0000000140912FC0(pArg1, pLocal2, 0);
    }
    if (!sub_00000001409FF3C0(pArg1))
        return;
    UNIT* pLocal3 = sub_0000000140BE2AC0(pArg1);
    UNIT* pLocal4 = (UNIT*)((void*(*)(void*))INVENTORY_GetLeftHandWeapon)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x483));
    if (!pLocal3)
    {
        if (!pLocal4)
            return;
        if (sub_00000001409FD3D0(pArg1))
        {
            if (pLocal4 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal4, nullptr))
                sub_0000000140912FC0(pArg1, pLocal4, 0);
            return;
        }
        if (((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal4, nullptr))
            sub_0000000140912FC0(pArg1, pLocal4, 1);
        return;
    }
    if (pLocal3 == pLocal4)
    {
        UNIT* pLocal5 = (UNIT*)INVENTORY_GetSecondaryWeapon(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x49A));
        if (((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal4, nullptr))
            sub_0000000140912FC0(pArg1, pLocal4, 1);
        if (pLocal5 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal5, nullptr))
            sub_0000000140912FC0(pArg1, pLocal5, 0);
        return;
    }
    if (pLocal3 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal3, nullptr))
        sub_0000000140912FC0(pArg1, pLocal3, 1);
    if (pLocal4 && ((void*(*)(UNIT*, int*))sub_0000000140913120)(pLocal4, nullptr))
        sub_0000000140912FC0(pArg1, pLocal4, 0);
}

// 0x0000000140BE2D50
void sub_0000000140BE2D50(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = ((void*(*)(void*))INVENTORY_GetLeftHandWeapon)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4BC));
        if (pLocal1 && ((void*(*)(void*, void*))sub_0000000140913120)(pLocal1, nullptr))
            ((void(*)(void*, void*, int))sub_0000000140912FC0)(pArg1, pLocal1, 1);
        void* pLocal2 = INVENTORY_GetSecondaryWeapon(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x4C1));
        if (pLocal2 && pLocal2 != pLocal1 && ((void*(*)(void*, void*))sub_0000000140913120)(pLocal2, nullptr))
            ((void(*)(void*, void*, int))sub_0000000140912FC0)(pArg1, pLocal2, 0);
    }
}

// 0x0000000140BE2E20
void sub_0000000140BE2E20(Object_140BE2E20_1* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BE2E20* ptInitItem)
{
#line 265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(ptInitItem);
    int nLocal1;
    void* pLocal2 = DataTablesGetItemStatsByCode(pArg1->n106, (unsigned int)(ptInitItem->n00), &nLocal1);
    if (pLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < ptInitItem->n05; ++nLocal3)
        {
            UNIT* pLocal4 = (UNIT*)sub_0000000140BE34F0((D2GameStrc*)pArg1, (UNIT*)pArg2, (Object_140BE34F0_1*)pArg3, (Object_140BE34F0*)ptInitItem, nArg4, nLocal1);
            int nLocal5 = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 274);
            ItemSetFlags(pLocal4, 0x20000, 1);
            if (ITEMSIsA(pLocal4, 5))
                sub_00000001409127B0(pLocal4, 70, 250, 0);
            else
                sub_00000001409127B0(pLocal4, 72, StatsGetCurrentMaxDurability(pLocal4), 0);
            Object_140BE2E20_2 tLocal6;
            sub_0000000140C66290(&tLocal6, pArg1, pArg2, pLocal4);
            if (!sub_00000001404CCC50(&tLocal6) || !ITEMMODE_EquipCursorItem((UNIT*)pArg2, (D2ItemPlaceStrc*)(sub_00000001404CE340(&tLocal6)), &nLocal5, (void*)1, 0))
                ITEMS_RemoveFromAllPlayers((D2GameStrc*)pArg1, pLocal4);
            sub_00000001404C8680(&tLocal6);
        }
    }
}

// 0x0000000140BE3030
int GameSetClientHotkeySkill(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
    if (!pLocal1)
        return 0;
    ClientSetHotkeySkill(pLocal1, nArg3, nArg4, nArg5, nArg6);
    return 1;
}

// 0x0000000140BE30A0
int sub_0000000140BE30A0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 371);
    if (!pLocal1)
        return 0;
    void* pLocal2 = ((void*(*)(void*))INVENTORY_GetFirstItem)(pLocal1);
    UNIT* pLocal3 = nullptr;
    while (pLocal2)
    {
        pLocal3 = (UNIT*)((void*(*)(void*))INVENTORY_UnitIsItem)(pLocal2);
        if (pLocal3 && UnitGetType(pLocal3) == 4 && UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 383) == UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 383))
            return ((int(*)(void*))sub_0000000140A725A0)(pLocal2);
        pLocal2 = ((void*(*)(void*))ItemGetNextItem)(pLocal2);
    }
    return 0;
}

// 0x0000000140BE31A0
void sub_0000000140BE31A0(void* pArg1, void* pArg2)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            pLocal1->pPlayerIntro[nLocal2] = (long long)sub_0000000140E08E70(pArg1);
        }
        pLocal1->nIntroCount = 0;
    }
}

// 0x0000000140BE3220
static void sub_0000000140BE3220(void* pArg1, D2PlayerDataStrc* pArg2)
{
    Object_140BE3220_1* pLocal1 = (Object_140BE3220_1*)pArg2->pItemStateList;
    void* pLocal2 = 0;
    while (pLocal1)
    {
        pLocal2 = pLocal1->p10;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140BE4CB0(pLocal3, pLocal1);
        pLocal1 = (Object_140BE3220_1*)pLocal2;
    }
    pArg2->pItemStateList = 0;
}

// 0x0000000140BE32A0
void sub_0000000140BE32A0(void* pArg1, void* pArg2)
{
    D2PlayerDataStrc* pLocal1 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if (pLocal1)
    {
        sub_0000000140BE3220(pArg1, pLocal1);
        int nLocal2 = 0;
        for (; nLocal2 < 3; ++nLocal2)
        {
            sub_0000000140E08F60(pArg1, (Object_140E08F60*)((long long*)&pLocal1->pPlayerIntro)[nLocal2]);
            ((long long*)&pLocal1->pPlayerIntro)[nLocal2] = 0;
        }
    }
}

// 0x0000000140BE3330
static void sub_0000000140BE3330(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = ((void*(*)(void*))INVENTORY_GetFirstCorpse)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 103));
    while (pLocal1)
    {
        int nLocal2 = sub_0000000140A728E0(pLocal1);
        UNIT* pLocal3 = SUNIT_GetServerUnit(pArg1, 0, nLocal2);
        if (pLocal3)
        {
            ROOM* pLocal4 = UnitGetRoom(pLocal3);
            if (pLocal4)
            {
                int nLocal5 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 114);
                int nLocal6 = UnitGetType(pLocal3);
                DUNGEON_AllocDrlgDelete(pLocal4, nLocal6, nLocal5);
            }
            ((void(*)(void*, void*))GameFreeUnit)(pArg1, pLocal3);
        }
        pLocal1 = sub_0000000140A72870(pLocal1);
    }
}

// 0x0000000140BE3420
static void sub_0000000140BE3420(D2GameStrc* pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140A6AB50(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 125));
    while (pLocal1)
    {
        int nLocal2 = SharedInventoryGetProxyUnitId((int*)pLocal1);
        ClientSend_SCMD_REMOVEUNIT(UnitGetClient(pArg2), 10, 0, nLocal2);
        ((void(*)(void*, void*))GameFreeUnit)(pArg1, SUNIT_GetServerUnit(pArg1, 0, nLocal2));
        pLocal1 = sub_0000000140A6AB70(pLocal1);
        ((int(*)(void*, int))sub_0000000140A6A9A0)(((D2InventoryStrc*(*)(UNIT*, const char*, int))UNITS_GetInventory)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 132), nLocal2);
    }
}

// 0x0000000140BE34F0
static void* sub_0000000140BE34F0(D2GameStrc* pArg1, UNIT* hPlayer, Object_140BE34F0_1* pArg3, Object_140BE34F0* pArg4, int nArg5, int nArg6)
{
#line 209 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return nullptr;
    int nLocal1 = ITEMS_GetItemLevelForNewItem(hPlayer, 0);
    UNIT* hItem = (UNIT*)D2GAME_CreateItemUnit(hPlayer, nArg6, pArg1, 4, pArg4->n06, 1, 1, nLocal1, 0, 0, 0);
#line 218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(hItem);
    if (hItem)
    {
        if (pArg4->n06 == 2)
        {
            void* pLocal2 = sub_0000000140912DF0(hItem, 0, 64);
            if (pLocal2)
            {
                sub_00000001409160B0(hItem, pLocal2);
                sub_00000001409147C0(pArg1->gameVersion, (D2StatListStrc*)pLocal2);
            }
            if (nArg5 == 0 && pArg3->nB0 >= 0 && pArg3->nB0 < DataTablesGetNumSkills(pArg1->gameVersion))
            {
                void* pLocal3 = sub_0000000140912DF0(hItem, 0, 64);
                if (!pLocal3)
                {
                    pLocal3 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 237));
                    sub_0000000140911120(hItem, (D2StatListExStrc*)pLocal3, 1);
                }
                StatListSetStat(pArg1->gameVersion, pLocal3, 107, 1, pArg3->nB0);
            }
        }
        if (ITEMS_CheckIfStackable(hItem))
        {
            int nLocal4 = ITEMSGetMaxStack(hItem);
            STATLIST_SetUnitStat(hItem, 70, nLocal4, 0);
        }
    }
    return hItem;
}

// 0x0000000140BE37B0
static void sub_0000000140BE37B0(UNIT* pArg1, Object_140BE37B0* pArg2)
{
    pArg2->n00 = 135;
    pArg2->n01 = 0;
    void* pLocal1;
    void* pLocal2 = sub_00000001408A7800(&pLocal1);
    void* pLocal3;
    int nLocal4;
    pArg2->n0D = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal4, SinceEpoch(pLocal2, &pLocal3)));
    Object_140BE37B0_1* pLocal5 = (Object_140BE37B0_1*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
    if (pLocal5)
    {
        pArg2->n0C = 2;
        pArg2->n0A = pLocal5->n46;
        pArg2->n06 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 436);
        pArg2->n11 = 0;
        return;
    }
    int nLocal6 = ItemGetQuality(pArg1);
    if (nLocal6 == 7)
        pArg2->n0C = 1;
    else if (nLocal6 == 5)
        pArg2->n0C = 0;
    else
    {
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
        D2_ASSERT(false);
    }
    pArg2->n0A = ItemGetFileIndex(pArg1);
    pArg2->n06 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 456);
    pArg2->n11 = sub_0000000140A447C0(pArg1);
}

// 0x0000000140BE3920
static void sub_0000000140BE3920(Object_140BE3920* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    UNIT* item = pArg3;
    void* itemChronData = ItemGetChronicleData(item);
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(item && itemChronData);
    if (!item || !itemChronData)
        return;
    if (Byte(pArg1->n101) != Byte(3) && Byte(pArg1->n101) != Byte(2))
    {
        D2ClientStrc* pLocal1 = UnitGetClient(pArg2);
        if (!pLocal1)
            return;
        int nLocal2 = sub_0000000140C083A0((*(void**)&pLocal1->nAccountId), item);
        if (nLocal2 < 0 || nLocal2 > 8)
            return;
    }
    Object_140BE37B0_inE3920 tLocal3;
    sub_0000000140BE37B0(item, (Object_140BE37B0*)(&tLocal3));
    void* chronData = PlayerGetChronicleData(pArg2);
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    D2_ASSERT(chronData);
    if (chronData && !sub_0000000140B2F010(chronData, tLocal3.n0C, tLocal3.n0A))
        sub_00000001409FD8C0(pArg2, tLocal3.n0C, tLocal3.n0A, tLocal3.n11, tLocal3.n0D);
    tLocal3.n02 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 505);
    ClientSendPacket(UnitGetClient(pArg2), &tLocal3);
}

// 0x0000000140BE3B10
static void sub_0000000140BE3B10(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE3B10* pLocal1 = (Object_140BE3B10*)pArg3;
    if (RoomGetLevelID(UnitGetRoom((UNIT*)pArg2)) == pLocal1->n00 && UnitGetMode((UNIT const*)pArg2) && UnitGetMode((UNIT const*)pArg2) != 17)
    {
        ++pLocal1->n04;
    }
}

// 0x0000000140BE3B90
static void sub_0000000140BE3B90(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE3B90* pLocal1 = (Object_140BE3B90*)pArg3;
    if (!UnitIsDead((UNIT*)pArg2))
    {
        ++pLocal1->n00;
    }
}

// 0x0000000140BE3BE0
static void PLAYER_ApplyDeathGoldLoss(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal3 = StatsGetCurrentStat(pArg2, 15, 0);
    int nLocal4 = nLocal2 + nLocal3;
    int nLocal5 = nLocal1 < 20 ? nLocal1 : 20;
    int nLocal6 = nLocal1 * 500;
    int nLocal7 = nLocal5 * nLocal4 / 100;
    int nLocal8 = nLocal4 - nLocal7;
    int nLocal9 = 0;
    if (pArg3 && pArg3 != pArg2)
    {
        if (!UnitGetType(pArg3))
            nLocal9 = 1;
        else if (UnitGetType(pArg3) == 1)
        {
            UNIT* pLocal10 = (UNIT*)AIGENERAL_GetMinionOwner(pArg3);
            if (pLocal10 && !UnitGetType(pLocal10))
                nLocal9 = 1;
        }
    }
    if (Byte((*(unsigned char*)&pArg1->nGameType)) == Byte(3))
    {
        if (nLocal8 < nLocal6)
        {
            nLocal7 = nLocal4 - nLocal6;
            if (nLocal7 < 0)
                nLocal7 = 0;
        }
        if (nLocal7 > nLocal2)
            nLocal7 = nLocal2;
    }
    if (nLocal9 != 0)
    {
        if (sub_0000000140B97050())
            return;
        if (nLocal7 > nLocal2)
        {
            StatsSetCurrentStat(pArg2, 15, nLocal3 - (nLocal7 - nLocal2));
            StatsSetCurrentStat(pArg2, 14, nLocal7);
        }
        PLAYER_DropGold((Object_140C9ED20*)pArg1, pArg2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 938), nLocal7);
    }
    else
    {
        if (nLocal7 <= nLocal2)
        {
            int nLocal11 = nLocal2 - nLocal7;
            PLAYER_DropGold((Object_140C9ED20*)pArg1, pArg2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 951), nLocal11);
        }
        else if (Byte((*(unsigned char*)&pArg1->nGameType)) != Byte(3))
            StatsSetCurrentStat(pArg2, 15, nLocal3 - (nLocal7 - nLocal2));
        StatsSetCurrentStat(pArg2, 14, 0);
    }
    StatsSetCurrentStat(pArg2, 175, nLocal7);
}

// 0x0000000140BE3EB0
static void PLAYER_ApplyDeathExperienceLoss(D2GameStrc* ptGame, UNIT* hPlayer)
{
    const D2GameCreateInfoStrc& tInfo = ((D2GameCreateInfoStrc(*)(D2GameStrc*, UNIT*))sub_0000000140C99B60)(ptGame, hPlayer);
    D2DifficultyLevelsTxt* ptDifficulty = DATATBLS_GetDifficultyLevelsTxtRecord(ptGame->gameVersion, tInfo.nDifficulty);
#line 978 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp"
    int nClass = UnitGetClassEx(hPlayer, __FILE__, __LINE__);
    int nLevel = StatsGetCurrentStat(hPlayer, 12, 0);
    if (nLevel > 1)
    {
        unsigned int nThreshold = ((unsigned int(*)(unsigned char, int, int))DATATBLS_GetLevelThreshold)(ptGame->gameVersion, nClass, nLevel - 1);
        unsigned int nNextThreshold = ((unsigned int(*)(unsigned char, int, int))DATATBLS_GetLevelThreshold)(ptGame->gameVersion, nClass, nLevel);
        unsigned int nLevelExp = nNextThreshold - nThreshold;
        unsigned int nExp = StatsGetCurrentStat(hPlayer, 13, 0);
        int nLoss = nLevelExp * ptDifficulty->nDeathExpPenalty / 100;
        if (nLoss)
        {
            nExp -= nLoss;
            if (nExp <= nThreshold)
            {
                nLoss -= nThreshold - nExp;
                if (nLoss < 0)
                    nLoss = 0;
                nExp = nThreshold;
            }
            ClientSetExpLoss(UnitGetClient(hPlayer), nLoss);
            STATLIST_SetUnitStat(hPlayer, 13, nExp, 0);
        }
    }
}

// 0x0000000140BE40A0
static void PLAYER_CheckHostilityCallback(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE40A0* pLocal1 = (Object_140BE40A0*)pArg3;
    if (PLAYERLIST_CheckFlag(pLocal1->p08, pArg2, 8))
    {
        pLocal1->n00 = 1;
    }
}

// 0x0000000140BE40F0
void PLAYER_CheckHostileToUnitCallback(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BE40F0* pLocal1 = (Object_140BE40F0*)pArg3;
    if (PLAYERLIST_CheckFlag(pArg2, pLocal1->p08, 8))
    {
        pLocal1->n00 = 1;
    }
}

