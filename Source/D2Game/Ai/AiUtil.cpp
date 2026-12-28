// Source/D2Game/Ai/AiUtil.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 51 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Game/AiPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct D2AiFindStrc;
struct D2AiPendingListStrc;
struct D2AiPendingStrc;
struct D2AiSearchStrc;
struct D2DynamicPathStrc;
struct D2ItemCellStrc;
struct D2MapAIStrc;
struct D2MinionStrc;
struct D2MonStatsTxt;
struct Game;
struct Object_14090BA80;
struct Object_14090BDD0;
struct Object_1409E96E0;
struct Object_1409EA830;
struct Object_1409EA860;
struct Object_140C9ED20;
struct Object_140CC5640;
struct Object_140CC5730;
struct Object_140E80040;
struct Object_140E8E9D0;
struct Object_140E8EBD0;
struct Object_140E8F560;
struct Object_140E8F560_1;
struct Object_140E8F560_2;
struct Object_140E8F560_3;
struct Object_140E8F560_4;
struct Object_140E8F560_5;
struct Object_140E8F560_6;
struct Object_140E908D0;
struct Object_140E90B70;
struct Object_140E91010;
struct Object_140E91170;
struct Object_140E91380;
struct Object_140E91480;
struct Object_140E91560;
struct Object_140E91640;
struct Object_140E916E0;
struct Object_140E917C0;
struct Object_140E91CA0;
struct Object_140E91D10;
struct Object_140E91D10_1;
struct Object_140E91D10_2;
struct Object_140E92B80;
struct Object_140E92CB0;
struct Object_140E92CB0_1;
struct Object_140E93420;
struct Object_140E93890;
struct Object_140E93AB0;
struct Object_140E93AB0_1;
struct Object_140E93AB0_2;
struct Object_140E93AB0_3;
struct Object_140E93B20;
struct Object_140E93C60;
struct Object_140E93C60_1;
struct Object_140E93C60_2;
struct Object_140E94460;
struct Room;
struct Unit;

typedef struct D2SeedStrc D2SeedStrc;
typedef struct ROOM ROOM;
typedef struct Room Room;
typedef struct UNIT UNIT;
enum
{
    AIFIND_NONE = 0,
    NUM_AIFIND = 11,
    AIFIND_SPECIAL = 1,
    AIFIND_SPECIAL_CONTROL = 2,
};

typedef int (*D2TargetCallback)(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hTarget, void* pSearch);
typedef void* (*Fn_140E91870)(void*, void*, void*, void*);
typedef void* (*Fn_140E91990)(void*, void*, void*, void*);
typedef void (*Fn_140E93940)(void*, void*, void*, void*, void*, void*);
struct D2AiPendingListStrc
{
    D2AiPendingStrc* First();   // 0x0000000140CC4080
    void Remove(D2AiPendingStrc* ptPending);   // 0x0000000140CC40F0
    unsigned long long GetCount() const;   // 0x0000000140CC4280
};
struct D2AiControlStrc
{
    int n00;                                // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    int nSpecialState;                      // 0x14
    int _unk0x18;
    bool bTakingPending;                    // 0x1C
    char _unk0x1D[0x3];
    D2AiPendingListStrc tPending;           // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                     // 0x38
    int nLinkedUnitId;                      // 0x3C
    int nLinkedUnitType;                    // 0x40
    int nParam0;                            // 0x44
    int nParam1;                            // 0x48
    int nParam2;                            // 0x4C
    Object_140CC5730* p50;                  // 0x50
    Object_140CC5640* p58;                  // 0x58
    D2GameStrc* ptGame;                     // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    D2MinionStrc* ptMinions;                // 0x70
    D2MapAIStrc* pMapAi;                    // 0x78
    int n80;                                // 0x80
    int _unk0x84;
    unsigned char n88;                      // 0x88
};
struct D2AiFindStrc
{
    unsigned char bFound;                   // 0x00
    unsigned char b01;                      // 0x01
    unsigned char b02;                      // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int an18[22];                           // 0x18
};
struct D2AiSearchStrc
{
    UNIT* hTarget;                          // 0x00
    UNIT* hOtherTarget;                     // 0x08
    char _unk0x10[0x8];
    int nDistance;                          // 0x18
    int nOtherDistance;                     // 0x1C
    int nMaxDistance;                       // 0x20
    char _unk0x24[0x4C];
};
struct D2ItemCellStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2MonStatsTxt
{
    char _unk0x00[0x70];
    short nMissile1;                        // 0x70
    short nMissile2;                        // 0x72
    char _unk0x74[0x15];
    unsigned char nThreat;                  // 0x89
    char _unk0x8A[0x6];
    short anAiParams1[3];                   // 0x90
    short anAiParams2[3];                   // 0x96
    short anAiParams3[3];                   // 0x9C
    short anAiParams4[3];                   // 0xA2
    short anAiParams5[3];                   // 0xA8
    short anAiParams6[3];                   // 0xAE
    short anAiParams7[3];                   // 0xB4
    char _unk0xBA[0x42];
    short anLevels[3];                      // 0xFC
    char _unk0x102[0xC2];
    short nSkills[8];                       // 0x1C4
    char nSkillModes[8];                    // 0x1D4
};
struct Object_140E8E9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140E8EBD0
{
    void* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140E8F560
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140E8F560_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E8F560_2
{
    char _unk0x00[0x8D];
    unsigned char a8D[1];
};
struct Object_140E8F560_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140E8F560_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3F];
};
struct Object_140E8F560_5
{
    int n00;                            // 0x00
};
struct Object_140E8F560_6
{
    unsigned int n00;                   // 0x00
};
struct Object_140E908D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
    char _unk0x30[0x40];
};
struct Object_140E90B70
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x3F];
};
struct Object_140E91010
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
};
struct Object_140E91170
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    unsigned char n30;                      // 0x30
};
struct Object_140E91380
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                              // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140E91480
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    UNIT* p28;                              // 0x28
};
struct Object_140E91560
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
};
struct Object_140E91640
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
};
struct Object_140E916E0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
};
struct Object_140E917C0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    int n34;                                // 0x34
};
struct Object_140E91CA0
{
    void* p00;                          // 0x00
};
struct Object_140E91D10
{
    void* _unk0x00[7];
};
struct Object_140E91D10_1
{
    void* _unk0x00[5];
};
struct Object_140E91D10_2
{
    void* _unk0x00[8];
};
struct Object_140E92B80
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_140E92CB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140E92CB0_1
{
    void* p00;                          // 0x00
};
struct Object_140E93420
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_140E93890
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140E93AB0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93AB0_1
{
    void* p00;                          // 0x00
};
struct Object_140E93AB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140E93AB0_3
{
    void* _unk0x00[6];
};
struct Object_140E93B20
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140E93C60
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93C60_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140E93C60_2
{
    void* _unk0x00[6];
};
struct Object_140E94460
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern Object_140E8E9D0 g_0000000145D739D0[];   // 0x0000000145D739D0
extern char g_0000000145D73529[];   // 0x0000000145D73529


int sub_0000000140E8FE30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2AiFindStrc* pArg4);   // 0x0000000140E8FE30
// iblis: differs the caller's types
void sub_0000000140E93940(Fn_140E93940* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7);   // 0x0000000140E93940
// iblis: differs the caller's types

static int AIUTIL_CanSelectHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3);
static int AIUTIL_ShouldUseAlternativeTarget(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3, int* pArg4, UNIT* pArg5, int nArg6);
static int sub_0000000140E90AF0(void* pArg1);
static int AIUTIL_ResolveTargetOverride(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4, UNIT** pArg5, int* pArg6);
int sub_0000000140E91010(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91010* pArg4);
static int AIUTIL_IsHostileTarget(void* pArg1, void* pArg2, void* pArg3);
int AIUTIL_TargetCallback_SelectHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91170* pArg4);
int AIUTIL_TargetCallback_SelectEligibleHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91380* pArg4);
int AIUTIL_TargetCallback_SelectHighThreatTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91480* pArg4);
int AIUTIL_TargetCallback_SelectHighThreatTargetWithClearApproach(void* pArg1, void* pArg2, void* pArg3, Object_140E91560* pArg4);
int AIUTIL_TargetCallback_FindClosestClosedDoor(void* pArg1, void* pArg2, void* pArg3, Object_140E91640* pArg4);
int AIUTIL_TargetCallback_CountDeadMinions(void* pArg1, void* pArg2, UNIT* pArg3, Object_140E916E0* pArg4);
int AIUTIL_TargetCallback_CountLivingMonstersOfClass(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E917C0* pArg4);
static void* AIUTIL_FindTargetInAdjacentRooms(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91870 pfnFind);
static void* AIUTIL_FindPlayerTargetInAdjacentRooms(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91990 pfnFind);
static void* AIUTIL_FindTargetInAdjacentActiveRooms(void* pArg1, void* pArg2, void* pArg3, void* pfnFind);
static void sub_0000000140E91CA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_140E91CA0* pArg6);
static void* sub_0000000140E91D10(void* pArg1, void* pArg2, void* pArg3, void* pfnFind);


// 0x0000000140E8E9D0
UNIT* AIUTIL_FindTargetWithCallback(D2GameStrc* pArg1, void* hUnit, D2AiSearchStrc* pArg3, void* pfnFind, int eFindType)
{
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hUnit);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType > AIFIND_NONE && eFindType < NUM_AIFIND);
#line 1216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType != AIFIND_SPECIAL || pfnFind);
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType != AIFIND_SPECIAL_CONTROL || pfnFind);
    Object_140E8E9D0* pLocal1 = &g_0000000145D739D0[eFindType];
    int nLocal2 = pLocal1->n00;
    if (pLocal1->p08)
        pfnFind = pLocal1->p08;
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    if (!pfnFind)
        return nullptr;
    switch (nLocal2)
    {
    case 1:
        return (UNIT*)(((void*(*)(void*, void*, void*, void*))AIUTIL_FindPlayerTargetInAdjacentRooms)(pArg1, hUnit, pArg3, pfnFind));
    case 2:
        return (UNIT*)(AIUTIL_FindTargetInAdjacentActiveRooms(pArg1, hUnit, pArg3, pfnFind));
    case 3:
        return (UNIT*)(sub_0000000140E91D10(pArg1, hUnit, pArg3, pfnFind));
    }
    return (UNIT*)(((void*(*)(void*, void*, void*, void*))AIUTIL_FindTargetInAdjacentRooms)(pArg1, hUnit, pArg3, pfnFind));
}

// 0x0000000140E8EBD0
void sub_0000000140E8EBD0(D2GameStrc* pArg1, void* pArg2, UNIT* pArg3, int nArg4, void* pArg5, int nArg6)
{
    if (UnitIsDead(pArg3))
        return;
    if (!sub_00000001409F6620(pArg3, 0, 1, 1, 1))
        return;
    Object_140E8EBD0 tLocal1;
    memset(&tLocal1, 0, 48);
    tLocal1.p00 = pArg2;
    tLocal1.p08 = pArg3;
    tLocal1.n14 = 1;
    tLocal1.n18 = nArg6;
    tLocal1.n1C = -1;
    tLocal1.n10 = 77;
    tLocal1.n24 = 56;
    SKILLS_ApplyStateEffect(&tLocal1);
    UNITS_SetTargetUnitForDynamicUnit(pArg3, pArg2);
    D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pArg3);
    sub_0000000140CC00A0((Object_140CC00A0_1*)pArg1, pArg3, pLocal2, 11);
    EVENT_DeleteEvent(pArg1, pArg3, 2, 0);
    EVENT_SetEvent((D2GameStrc*)((Game*)pArg1), (UNIT*)((Unit*)pArg3), 2, pArg1->nFrame + 1, 0, 0, 0);
}

// 0x0000000140E8ED50
void AIUTIL_SetOwnerGUIDAndType(UNIT* pMonster, UNIT* pLinked)
{
    if (UnitGetType(pMonster) != 1)
        return;
    D2AiControlStrc* pAi = CMNACCESS_GetMonsterUnk30(pMonster);
    if (pLinked)
    {
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
        pAi->nLinkedUnitId = UnitGetIdEx(pLinked, __FILE__, __LINE__);
        pAi->nLinkedUnitType = UnitGetType(pLinked);
    }
    else
    {
        pAi->nLinkedUnitId = -1;
        pAi->nLinkedUnitType = 1;
    }
}

// 0x0000000140E8EDE0
void sub_0000000140E8EDE0(UNIT* pArg1, int nArg2)
{
    D2AiControlStrc* pLocal1 = CMNACCESS_GetMonsterUnk30(pArg1);
    AIUTIL_ToggleAiControlFlag(pLocal1, 32, nArg2);
}

// 0x0000000140E8EE20
bool sub_0000000140E8EE20(void* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg3)
    {
        return false;
    }
    if (UnitGetAct((UNIT*)pArg2) != UnitGetAct((UNIT*)pArg3))
    {
        return false;
    }
    return AIUTIL_CanSelectHostileTarget(pArg1, (UNIT*)pArg2, (UNIT*)pArg3) ? true : false;
}

// 0x0000000140E8EEB0
int AIUTIL_TeleportToUnit(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hMinion)
{
    bool bMoved = false;
    ROOM* hRoom = UnitGetRoom(hUnit);
    void* pCoordList = DUNGEON_GetRoomCoordListAtSubtile(hRoom, UnitGetGameX(hUnit), UnitGetGameY(hUnit));
    int nX;
    int nY;
#line 1817 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    if (sub_0000000140D8C3A0(ptGame, hRoom, pCoordList, sub_0000000140ADECE0(ptGame->gameVersion, (short)((unsigned short)UnitGetClassEx(hMinion, __FILE__, __LINE__))), &nX, &nY, 0))
    {
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nX, nY);
        if (hRoom)
            bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, nX, nY, 0, 0) ? true : false;
    }
    if (!bMoved)
    {
        D2ItemCellStrc tCell = sub_00000001409F7610(hUnit);
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, tCell.nX, tCell.nY);
        if (hRoom)
        {
            bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, tCell.nX, tCell.nY, 0, 0) ? true : false;
            if (!bMoved && !sub_0000000140A35850(hRoom, tCell.nX, tCell.nY, PATH_GetUnitCollisionPattern(hMinion), 0xC01))
            {
                int bForce = 1;
                bMoved = PlayerTrackMovement_ValidateMove(ptGame, hMinion, hRoom, tCell.nX, tCell.nY, bForce, 0) ? true : false;
            }
        }
    }
    if (bMoved)
    {
        sub_00000001409F5BD0(hMinion, 1);
        sub_0000000140CC9980(ptGame, hMinion, 5);
        return 1;
    }
    return 0;
}

// 0x0000000140E8F190
void sub_0000000140E8F190(UNIT* pArg1, int* pArg2, int* pArg3)
{
    int type = pArg1->dwUnitType;
#line 1861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(type == UNIT_PLAYER || type == UNIT_MONSTER);
    if (type != 0 && type != 1)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    bool bLocal1 = sub_0000000140C9E810(pArg1);
    if (bLocal1)
    {
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
        *pArg2 = sub_00000001409EA830((Object_1409EA830*)pLocal2);
        *pArg3 = sub_00000001409EA860((Object_1409EA860*)pLocal2);
        return;
    }
    *pArg2 = UnitGetGameX(pArg1);
    *pArg3 = UnitGetGameY(pArg1);
}

// 0x0000000140E8F280
void sub_0000000140E8F280(void* pArg1, int nArg2)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)CMNACCESS_GetMonsterUnk30((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
#line 1894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT_TEXT(nArg2 >= -1 && nArg2 < 2, "thinkWrapperType >= AiThinkWrapperType::None && thinkWrapperType < AiThinkWrapperType::Count");
    pLocal1->nSpecialState = nArg2;
}

// 0x0000000140E8F300
int sub_0000000140E8F300(UNIT* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (UnitGetType(pArg1))
    {
    case 0:
        return 14;
    case 1:
    {
        int nLocal1 = UnitGetClassEx(pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 545);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
        if (!pLocal3)
        {
            return 0;
        }
        return pLocal3->nThreat;
    }
    }
    return 0;
}

// 0x0000000140E8F3A0
UNIT* AIUTIL_SelectAiTargetWithCollisionCheck(D2GameStrc* ptGame, UNIT* hUnit, int* pnDistance, int* pbInMelee)
{
    UNIT* hTarget;
    int nDistance;
    int bForced = AIUTIL_ResolveTargetOverride((Object_140C9ED20*)ptGame, hUnit, 0, 1, &hTarget, &nDistance);
    if (!bForced)
    {
        D2AiSearchStrc tSearch;
        tSearch.hTarget = nullptr;
        tSearch.hOtherTarget = nullptr;
        tSearch.nDistance = 0x7FFFFFFF;
        tSearch.nOtherDistance = 0x7FFFFFFF;
        ((UNIT*(*)(D2GameStrc*, UNIT*, D2AiSearchStrc*, D2TargetCallback, int))AIUTIL_FindTargetWithCallback)(ptGame, hUnit, &tSearch, nullptr, 5);
        if (AIUTIL_ShouldUseAlternativeTarget(ptGame, hUnit, (void**)(&tSearch.hTarget), &tSearch.nDistance, tSearch.hOtherTarget, tSearch.nOtherDistance))
        {
            hTarget = tSearch.hOtherTarget;
            nDistance = tSearch.nOtherDistance;
        }
        else
        {
            hTarget = tSearch.hTarget;
            nDistance = tSearch.nDistance;
        }
    }
    if (!hTarget)
    {
        if (pbInMelee)
            *pbInMelee = 0;
        if (pnDistance)
            *pnDistance = 0x7FFFFFFF;
        return nullptr;
    }
    if (pbInMelee)
        *pbInMelee = UNITS_IsInMeleeRange(hUnit, hTarget, 0, nullptr);
    if (pnDistance)
        *pnDistance = nDistance;
    return hTarget;
}

// 0x0000000140E8F560
void* sub_0000000140E8F560(void* pArg1, void* pArg2, void* pArg3, Object_140E8F560_6* pArg4, Object_140E8F560_5* pArg5, unsigned char nArg6)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    Object_140E8F560* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = AIUTIL_CheckAiControlFlag((D2AiControlStrc*)pArg3, 64);
    if (!nLocal4)
    {
        if (sub_000000014090BDD0((Object_14090BDD0*)pLocal1))
        {
            nLocal4 = 0;
        }
        else
        {
            nLocal4 = !AIUTIL_CheckAiControlFlag((D2AiControlStrc*)pArg3, 8);
            if (UnitGetType((UNIT*)pArg2) == 1)
            {
                pLocal2 = (Object_140E8F560*)sub_0000000140E94340((UNIT*)pArg2);
                if (nLocal4 && pLocal2)
                {
                    nLocal3 = pLocal2->n24;
                    nLocal4 = !nLocal3;
                }
            }
        }
    }
    else
    {
        AIUTIL_ToggleAiControlFlag((D2AiControlStrc*)pArg3, 64, 0);
    }
    void* pLocal5 = 0;
    int nLocal7;
    int nLocal6 = AIUTIL_ResolveTargetOverride((Object_140C9ED20*)pArg1, (UNIT*)pArg2, nLocal4, 0, (UNIT**)(&pLocal5), &nLocal7);
    unsigned int nLocal8 = 0x7FFFFFFF;
    if (!nLocal6)
    {
        if (!StatsGetAlignment((UNIT*)pArg2))
        {
            Object_140E8F560_1* pLocal9 = (Object_140E8F560_1*)sub_0000000140E80040((D2GameStrc*)((Object_140E80040*)pArg1));
            Object_140E8F560_3* pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            pLocal5 = 0;
            nLocal7 = 35;
            Object_140E8F560_2* pLocal11 = (Object_140E8F560_2*)sub_0000000140C1DDE0((UNIT*)pArg2);
            if (pLocal11 && pLocal11->a8D[nArg6])
            {
                nLocal7 = pLocal11->a8D[nArg6];
            }
            unsigned char nLocal12 = UnitGetAct((UNIT*)pArg2);
            int nLocal13 = UnitGetGameX((UNIT*)pArg2);
            int nLocal14 = UnitGetGameY((UNIT*)pArg2);
            int nLocal15 = 0;
            nLocal15 = 0;
            for (; nLocal15 < 8; ++nLocal15)
            {
                if (pLocal10)
                {
#line 1353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
                    D2_ASSERT_TEXT(!UnitGetType((UNIT*)pLocal10->p00), "UnitGetType(ptTargetNode->hUnit) == UNIT_PLAYER");
                    void* pLocal16 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal16) && UnitGetRoom((UNIT*)pLocal16) && !DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pLocal16)))
                    {
                        unsigned int nLocal17 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal13, nLocal14);
                        if (nLocal17 < nLocal8)
                        {
                            nLocal8 = nLocal17;
                        }
                        if (nLocal17 < 55)
                        {
                            if (UnitIsDead((UNIT*)pLocal16))
                            {
                                nLocal17 = 0x7FFFFFFF;
                            }
                            while (pLocal10)
                            {
                                if (nLocal17 < (unsigned int)nLocal7 && (!nLocal4 || !UNITS_TestCollisionWithUnit((UNIT*)pArg2, (UNIT*)pLocal16, 4)))
                                {
                                    nLocal7 = nLocal17;
                                    pLocal5 = pLocal16;
                                }
                                pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                                if (pLocal10)
                                {
                                    pLocal16 = pLocal10->p00;
                                    nLocal17 = sub_0000000140E904D0((UNIT*)pLocal16, nLocal13, nLocal14);
                                }
                            }
                        }
                    }
                }
                pLocal9 = (Object_140E8F560_1*)(&pLocal9->n08);
                pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            }
            if (pLocal10)
            {
                while (pLocal10)
                {
                    void* pLocal18 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal18))
                    {
                        unsigned int nLocal19 = sub_0000000140E904D0((UNIT*)pLocal18, nLocal13, nLocal14);
                        if (nLocal19 < (unsigned int)nLocal7 && (!nLocal4 || !UNITS_TestCollisionWithUnit((UNIT*)pArg2, (UNIT*)pLocal18, 4)))
                        {
                            nLocal7 = nLocal19;
                            pLocal5 = pLocal18;
                        }
                    }
                    pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                }
            }
            ++nLocal15;
            pLocal9 = (Object_140E8F560_1*)(&pLocal9->n08);
            pLocal10 = (Object_140E8F560_3*)pLocal9->p00;
            void* pLocal20 = 0;
            unsigned int nLocal21 = 0x7FFFFFFF;
            if (pLocal10)
            {
                while (pLocal10)
                {
                    void* pLocal22 = pLocal10->p00;
                    if (nLocal12 == UnitGetAct((UNIT*)pLocal22))
                    {
                        unsigned int nLocal23 = sub_0000000140E904D0((UNIT*)pLocal22, nLocal13, nLocal14);
                        if (nLocal23 < nLocal21 && (!nLocal4 || !UNITS_TestCollisionWithUnit((UNIT*)pArg2, (UNIT*)pLocal22, 4)))
                        {
                            nLocal21 = nLocal23;
                            pLocal20 = pLocal22;
                        }
                    }
                    pLocal10 = (Object_140E8F560_3*)pLocal10->p10;
                }
            }
            if (pLocal20 && AIUTIL_ShouldUseAlternativeTarget((D2GameStrc*)pArg1, (UNIT*)pArg2, &pLocal5, &nLocal7, (UNIT*)pLocal20, nLocal21))
            {
                pLocal5 = pLocal20;
                nLocal7 = nLocal21;
            }
        }
        else
        {
            int nLocal24 = sub_000000014090D6E0((ROOM*)pLocal1, UnitGetGameX((UNIT*)pArg2), UnitGetGameY((UNIT*)pArg2));
            Object_140E8F560_4 tLocal25;
            tLocal25.p00 = 0;
            tLocal25.p08 = 0;
            tLocal25.n18 = 0x7FFFFFFF;
            tLocal25.n1C = 0x7FFFFFFF;
            tLocal25.n20 = 35;
            tLocal25.n28 = nLocal24;
            tLocal25.n30 = nLocal4 ? true : false;
            AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal25), 0, 4);
            if (tLocal25.p08 && AIUTIL_ShouldUseAlternativeTarget((D2GameStrc*)pArg1, (UNIT*)pArg2, (void**)(&tLocal25), &tLocal25.n18, (UNIT*)(tLocal25.p08), tLocal25.n1C))
            {
                pLocal5 = tLocal25.p08;
                nLocal7 = tLocal25.n1C;
            }
            else
            {
                pLocal5 = tLocal25.p00;
                nLocal7 = tLocal25.n18;
            }
        }
    }
    if (!pLocal5)
    {
        pArg5->n00 = 0;
        pArg4->n00 = nLocal8;
        return 0;
    }
    if (StatsGetAlignment((UNIT*)pArg2) != 2)
    {
        AIUTIL_ToggleAiControlFlag((D2AiControlStrc*)pArg3, 8, 1);
        if (pLocal2)
        {
            pLocal2->n24 = !nLocal3;
        }
    }
    pArg5->n00 = UNITS_IsInMeleeRange((UNIT*)pArg2, (UNIT*)pLocal5, 0, 0);
    pArg4->n00 = nLocal7;
    return pLocal5;
}

// 0x0000000140E8FE30
int sub_0000000140E8FE30(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, D2AiFindStrc* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pArg3);
    if (nLocal1 > pArg4->n14)
        return 0;
    int nLocal2 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 0x639);
    if (nLocal2 == 704)
    {
        pArg4->bFound = 1;
        return 0;
    }
    if (nLocal2 == 705)
    {
        pArg4->b01 = 1;
        return 0;
    }
    if (nLocal2 == 709)
    {
        pArg4->b02 = 1;
        return 0;
    }
    if (nLocal2 == 711)
        ++pArg4->n0C;
    else if (nLocal2 == 712)
        ++pArg4->n04;
    else if (nLocal2 == 732 || nLocal2 == 731 || nLocal2 == 733)
        ++pArg4->n10;
    else
        ++pArg4->n08;
    return 0;
}

// 0x0000000140E8FF90
int AIUTIL_GetDistanceToCoordinates_FullUnitSize(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = nLocal1 - UnitGetGameX(pArg2);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = nLocal3 - UnitGetGameY(pArg2);
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal4 < 0)
        nLocal4 = -nLocal4;
    int nLocal5 = GetCachedSizeX(pArg1);
    nLocal2 -= nLocal5;
    nLocal4 -= nLocal5;
    if (nLocal2 < 0)
        nLocal2 = 0;
    if (nLocal4 < 0)
        nLocal4 = 0;
    return nLocal2 > nLocal4 ? (nLocal4 + nLocal2 * 2) / 2 : (nLocal2 + nLocal4 * 2) / 2;
}

// 0x0000000140E900A0
int AIUTIL_GetDistanceToCoordinates(UNIT* hUnit, int nArg2, int nArg3)
{
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hUnit);
    D2DynamicPathStrc* hPath = UnitGetPath(hUnit);
#line 150 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hPath);
    int nLocal1 = sub_00000001409E8C20(hPath) - nArg2;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    int nLocal2 = sub_00000001409E8C70(hPath) - nArg3;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    return nLocal1 > nLocal2 ? (nLocal2 + nLocal1 * 2) / 2 : (nLocal1 + nLocal2 * 2) / 2;
}

// 0x0000000140E901B0
int sub_0000000140E901B0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetGameX(pArg1) - nArg2;
    int nLocal2 = UnitGetGameY(pArg1) - nArg3;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    int nLocal3 = (unsigned int)GetCachedSizeX(pArg1) / 2 + 1;
    nLocal1 -= nLocal3;
    nLocal2 -= nLocal3;
    if (nLocal1 < 0)
        nLocal1 = 0;
    if (nLocal2 < 0)
        nLocal2 = 0;
    return nLocal1 > nLocal2 ? (nLocal2 + nLocal1 * 2) / 2 : (nLocal1 + nLocal2 * 2) / 2;
}

// 0x0000000140E902B0
int AIUTIL_HasClearApproachToTarget(void* pArg1, void* pArg2)
{
    if (!pArg1 || !pArg2)
    {
        return 0;
    }
    unsigned char aLocal2[] = { 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4 };
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg1, (UNIT*)pArg2);
    if (nLocal1 >= 25)
    {
        nLocal1 = 3;
    }
    else
    {
        nLocal1 = aLocal2[nLocal1];
    }
    int nLocal3 = UnitGetGameX((UNIT*)pArg2);
    int nLocal4 = UnitGetGameY((UNIT*)pArg2);
    int nLocal5 = UnitGetGameX((UNIT*)pArg1) - nLocal3;
    int nLocal6 = UnitGetGameY((UNIT*)pArg1) - nLocal4;
    if (nLocal5 < 0)
    {
        nLocal5 = -nLocal1;
    }
    else
    {
        if (nLocal5 > 0)
        {
            nLocal5 = nLocal1;
        }
    }
    if (nLocal6 < 0)
    {
        nLocal6 = -nLocal1;
    }
    else
    {
        if (nLocal6 > 0)
        {
            nLocal6 = nLocal1;
        }
    }
    if (!UNITS_TestCollisionByCoordinates((UNIT*)pArg1, nLocal3, nLocal4, 0x805))
    {
        return 1;
    }
    if (!UNITS_TestCollisionByCoordinates((UNIT*)pArg1, nLocal3 - nLocal6, nLocal4 + nLocal5, 0x805))
    {
        return 1;
    }
    if (!UNITS_TestCollisionByCoordinates((UNIT*)pArg1, nLocal3 + nLocal6, nLocal4 - nLocal5, 0x805))
    {
        return 1;
    }
    return 0;
}

// 0x0000000140E904D0
int sub_0000000140E904D0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetGameX(pArg1) - nArg2;
    int nLocal2 = UnitGetGameY(pArg1) - nArg3;
    if (nLocal1 < 0)
        nLocal1 = -nLocal1;
    if (nLocal2 < 0)
        nLocal2 = -nLocal2;
    if (nLocal1 > nLocal2)
        return (nLocal2 + nLocal1 * 2) / 2;
    else
        return (nLocal1 + nLocal2 * 2) / 2;
}

// 0x0000000140E90570
int AIUTIL_CheckAiControlFlag(D2AiControlStrc* pArg1, unsigned short nArg2)
{
    if ((pArg1->n38 & nArg2) != 0)
        return 1;
    else
        return 0;
}

// 0x0000000140E905A0
void AIUTIL_ToggleAiControlFlag(D2AiControlStrc* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        pArg1->n38 |= nArg2;
        return;
    }
    pArg1->n38 &= nArg2 ^ 0xFFFF;
}

// 0x0000000140E90600
int AIUTIL_HasClearMissilePath(UNIT* pArg1, UNIT* pArg2)
{
    if (!UNITS_TestCollisionWithUnit(pArg1, pArg2, 4))
        return 1;
    return 0;
}

// 0x0000000140E90660
int AIUTIL_IsGettingHit(UNIT* pArg1)
{
    int nLocal1 = sub_0000000140E03C00(pArg1);
    if (nLocal1 == 3 || nLocal1 == 19)
        return 1;
    return 0;
}

// 0x0000000140E906A0
int AiHasSkill(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 0x6C7);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal3 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3)
        return 0;
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (((short*)&pLocal3->nSkills)[nLocal4] == nArg2)
            return 1;
    }
    return 0;
}

// 0x0000000140E90760
static int AIUTIL_CanSelectHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    switch (UnitGetType(pArg2))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    switch (UnitGetType(pArg3))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (UnitIsDead(pArg3))
        return 0;
    if (UnitIsDead(pArg2))
        return 0;
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg3)))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (StatsGetState(pArg3, 146))
    {
        switch (UnitGetType(pArg3))
        {
        case 0:
            if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 100) < 80 && !UNITS_IsInMeleeRange(pArg2, pArg3, 0, 0))
                return 0;
            break;
        case 1:
            if (UNITS_IsInMeleeRange(pArg2, pArg3, 0, 0))
                return 0;
        }
    }
    return sub_0000000140C9D9E0((D2GameStrc*)pArg1, pArg2, pArg3);
}

// 0x0000000140E908D0
static int AIUTIL_ShouldUseAlternativeTarget(D2GameStrc* pArg1, UNIT* pArg2, void** pArg3, int* pArg4, UNIT* pArg5, int nArg6)
{
    if (!UnitGetType(pArg2))
        return 0;
    if (!pArg5)
        return 0;
    void* pLocal1 = *pArg3;
    if (!pLocal1)
        return 1;
    if (nArg6 > 5)
        return 0;
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg2);
    if (!pLocal2)
        return 0;
    int nLocal3 = PATH_GetType((Object_1409E96E0*)pLocal2);
    SUNIT_ValidateTargetUnit(pArg1, pArg2);
    void* pLocal4 = PATH_GetTargetUnit(pLocal2);
    int nLocal5 = sub_00000001409E9060(pLocal2);
    int nLocal6 = sub_00000001409E9090(pLocal2);
    PATH_SetPathTarget(pLocal2, pLocal1);
    PATH_SetType(pLocal2, 2);
    PATH_CalculatePath(pLocal2, pArg2, 0, 1);
    PATH_SetPathTarget(pLocal2, pLocal4);
    PATH_SetTargetPos(pLocal2, nLocal5, nLocal6);
    PATH_SetType(pLocal2, nLocal3);
    if (!PATH_GetNumberOfPathPoints(pLocal2))
    {
        Object_140E908D0 tLocal7;
        tLocal7.p00 = nullptr;
        tLocal7.n18 = 0x7FFFFFFF;
        tLocal7.p28 = pLocal1;
        ((int(*)(void*, void*, void*, void*, int))AIUTIL_FindTargetWithCallback)(SUNIT_GetGameFromUnit(pArg2), pArg2, &tLocal7, nullptr, 6);
        if (tLocal7.p00 && tLocal7.n18 < 20)
        {
            *pArg3 = tLocal7.p00;
            *pArg4 = tLocal7.n18;
            return 0;
        }
        return 1;
    }
    return 0;
}

// 0x0000000140E90AF0
static int sub_0000000140E90AF0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    case 1:
        return !UnitIsDead((UNIT*)pArg1);
    case 3:
        return 1;
    }
    return 0;
}

// 0x0000000140E90B70
static int AIUTIL_ResolveTargetOverride(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, int nArg4, UNIT** pArg5, int* pArg6)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal1 = MonsterGetAiState(pArg2);
    if (nLocal1 == 0)
        return 0;
    int nLocal2 = 0x7FFFFFFF;
    UNIT* pLocal3 = nullptr;
    Object_140E90B70 tLocal4;
    int nLocal5;
    switch (nLocal1)
    {
    case 1:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 0, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 2:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 1, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 4:
        pLocal3 = (UNIT*)SUNIT_GetServerUnit((D2GameStrc*)pArg1, 3, MonsterGetAiParam(pArg2));
        if (pLocal3)
        {
            nLocal2 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pLocal3, pArg2);
            if (nArg4 != 0 && UNITS_TestCollisionWithUnit(pLocal3, pArg2, 4))
            {
                pLocal3 = nullptr;
                nLocal2 = 0x7FFFFFFF;
            }
        }
        break;
    case 3:
        nLocal5 = StatsGetAlignment(pArg2);
        if (nLocal5 == 1)
        {
            if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 416)))
                SUNIT_SetAlignment(pArg2, 2, 1);
            else
                SUNIT_SetAlignment(pArg2, 0, 1);
        }
        else if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"), 427)))
        {
            if (nLocal5 == 0)
                SUNIT_SetAlignment(pArg2, 2, 1);
            if (nLocal5 == 2)
                SUNIT_SetAlignment(pArg2, 0, 1);
        }
        tLocal4.p00 = nullptr;
        tLocal4.p08 = nullptr;
        tLocal4.n18 = 0x7FFFFFFF;
        tLocal4.n1C = 0x7FFFFFFF;
        if (nArg4 == 0)
        {
            int nLocal6 = UnitGetGameY(pArg2);
            int nLocal7 = UnitGetGameX(pArg2);
            ROOM* pLocal8 = UnitGetRoom(pArg2);
            int nLocal9 = sub_000000014090D6E0(pLocal8, nLocal7, nLocal6);
            tLocal4.n20 = 35;
            tLocal4.n28 = nLocal9;
            tLocal4.n30 = nArg3 != 0 ? true : false;
            AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal4), nullptr, 4);
        }
        else
            AIUTIL_FindTargetWithCallback((D2GameStrc*)pArg1, pArg2, (D2AiSearchStrc*)(&tLocal4), nullptr, 5);
        pLocal3 = tLocal4.p00;
        nLocal2 = tLocal4.n18;
        SUNIT_SetAlignment(pArg2, (unsigned char)nLocal5, 1);
    }
    if (sub_0000000140E90AF0(pLocal3))
    {
        *pArg5 = pLocal3;
        *pArg6 = nLocal2;
        return 1;
    }
    else
    {
        MONSTERAI_ClearTargetOverride(pArg2);
        return 0;
    }
}

// 0x0000000140E91010
int sub_0000000140E91010(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91010* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pArg3);
    if (nLocal1 >= pArg4->n20)
        return 0;
    if (sub_0000000140C9D9E0((D2GameStrc*)pArg1, pArg2, pArg3))
        return 0;
    ++pArg4->n34;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}

// 0x0000000140E910F0
static int AIUTIL_IsHostileTarget(void* pArg1, void* pArg2, void* pArg3)
{
    switch (UnitGetType((UNIT*)pArg3))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (UnitIsDead((UNIT*)pArg3))
    {
        return 0;
    }
    if (!sub_00000001409F4750((UNIT*)pArg3))
    {
        return 0;
    }
    return sub_0000000140C9D9E0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pArg3);
}

// 0x0000000140E91170
int AIUTIL_TargetCallback_SelectHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91170* pArg4)
{
    if (AIUTIL_IsHostileTarget(pArg1, pArg2, pArg3))
    {
        int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg3, pArg2);
        if (nLocal1 > pArg4->n20)
            return 0;
        int nLocal2 = sub_0000000140E8F300(pArg3);
        if (nLocal2 > 1)
        {
            if (nLocal1 >= pArg4->n18)
                return 0;
        }
        else if (nLocal1 >= pArg4->n1C)
            return 0;
        if (pArg4->n30 && UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
            return 0;
        if (nLocal2 > 1)
        {
            pArg4->p00 = pArg3;
            pArg4->n18 = nLocal1;
        }
        else
        {
            pArg4->p08 = pArg3;
            pArg4->n1C = nLocal1;
        }
        return 0;
    }
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (!UnitGetType(pArg2))
        return 0;
    if (StatsGetAlignment(pArg2))
        return 0;
    if (pArg4->n30)
    {
        if (MONSTERS_IsDead(pArg3))
            return 0;
        D2AiControlStrc* pLocal3 = CMNACCESS_GetMonsterUnk30(pArg3);
        ROOM* pLocal4;
        int nLocal5;
        int nLocal6;
        if (pLocal3->n38 & 8 && pArg4->n28 == (nLocal6 = UnitGetGameY(pArg3), (nLocal5 = UnitGetGameX(pArg3), (pLocal4 = UnitGetRoom(pArg3), sub_000000014090D6E0(pLocal4, nLocal5, nLocal6)))))
        {
            pLocal3->n38 |= 8;
            pArg4->n30 = 0;
        }
    }
    return 0;
}

// 0x0000000140E91380
int AIUTIL_TargetCallback_SelectEligibleHostileTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91380* pArg4)
{
    if (!AIUTIL_CanSelectHostileTarget(pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg3, pArg2);
    if (nLocal1 > 48)
        return 0;
    int nLocal2 = sub_0000000140E8F300(pArg3);
    if (nLocal2 > 1)
    {
        if (nLocal1 >= pArg4->n18)
            return 0;
    }
    else if (nLocal1 >= pArg4->n1C)
        return 0;
    if (UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
        return 0;
    if (nLocal2 > 1)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    else
    {
        pArg4->p08 = pArg3;
        pArg4->n1C = nLocal1;
    }
    return 0;
}

// 0x0000000140E91480
int AIUTIL_TargetCallback_SelectHighThreatTarget(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91480* pArg4)
{
    if (pArg3 == pArg4->p28)
        return 0;
    if (!AIUTIL_CanSelectHostileTarget(pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg3, pArg2);
    if (nLocal1 > 48)
        return 0;
    int nLocal2 = sub_0000000140E8F300(pArg3);
    if (nLocal2 > 1)
    {
        if (nLocal1 >= pArg4->n18)
            return 0;
    }
    else
        return 0;
    if (UNITS_TestCollisionWithUnit(pArg3, pArg2, 4))
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    return 0;
}

// 0x0000000140E91560
int AIUTIL_TargetCallback_SelectHighThreatTargetWithClearApproach(void* pArg1, void* pArg2, void* pArg3, Object_140E91560* pArg4)
{
    if (pArg3 == pArg4->p28)
        return 0;
    if (!AIUTIL_IsHostileTarget(pArg1, pArg2, pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg3, (UNIT*)pArg2);
    if (nLocal1 > 48)
        return 0;
    int nLocal2 = sub_0000000140E8F300((UNIT*)pArg3);
    if (nLocal2 > 1)
    {
        if (nLocal1 >= pArg4->n18)
            return 0;
    }
    else
        return 0;
    if (!AIUTIL_HasClearApproachToTarget(pArg2, pArg3))
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    return 0;
}

// 0x0000000140E91640
int AIUTIL_TargetCallback_FindClosestClosedDoor(void* pArg1, void* pArg2, void* pArg3, Object_140E91640* pArg4)
{
    if (UnitGetType((UNIT*)pArg3) != 2)
    {
        return 0;
    }
    if (!sub_00000001409F8BB0(pArg3))
    {
        return 0;
    }
    if (UnitGetMode((UNIT const*)pArg3))
    {
        return 0;
    }
    int nLocal1 = sub_0000000140CC37F0((UNIT*)pArg3, (UNIT*)pArg2);
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}

// 0x0000000140E916E0
int AIUTIL_TargetCallback_CountDeadMinions(void* pArg1, void* pArg2, UNIT* pArg3, Object_140E916E0* pArg4)
{
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize((UNIT*)pArg2, pArg3);
    if (nLocal1 > pArg4->n20)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitGetMode((UNIT const*)pArg3) != 12)
        return 0;
    if (!sub_00000001409F46F0(pArg3))
        return 0;
    if (sub_00000001409D30D0(pArg3))
        return 0;
    if (AIGENERAL_GetMinionOwner(pArg3) != pArg2)
        return 0;
    pArg4->p00 = pArg3;
    pArg4->n18 = nLocal1;
    ++pArg4->n34;
    return 0;
}

// 0x0000000140E917C0
int AIUTIL_TargetCallback_CountLivingMonstersOfClass(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E917C0* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp", 981) != pArg4->n28)
        return 0;
    if (UnitIsDead(pArg3))
        return 0;
    int nLocal1 = AIUTIL_GetDistanceToCoordinates_FullUnitSize(pArg2, pArg3);
    if (nLocal1 > pArg4->n20)
        return 0;
    ++pArg4->n34;
    return 0;
}

// 0x0000000140E91870
static void* AIUTIL_FindTargetInAdjacentRooms(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91870 pfnFind)
{
#line 1009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            void* pLocal6 = pfnFind(pArg1, pArg2, pLocal5, pArg3);
            if (pLocal6)
                return pLocal6;
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
    return nullptr;
}

// 0x0000000140E91990
static void* AIUTIL_FindPlayerTargetInAdjacentRooms(void* pArg1, UNIT* pArg2, void* pArg3, Fn_140E91990 pfnFind)
{
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    RoomGetClientRooms(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        D2ClientStrc** pLocal5;
        unsigned long long nLocal6;
        sub_000000014090DCB0((ROOM*)(pLocal2[(unsigned long long)nLocal4]), &pLocal5, &nLocal6);
        for (unsigned long long nLocal7 = 0; nLocal7 < nLocal6; ++nLocal7)
        {
            UNIT* pLocal8 = ClientGetControlUnit(pLocal5[nLocal7], 0);
            if (pLocal8)
            {
                void* pLocal9 = pfnFind(pArg1, pArg2, pLocal8, pArg3);
                if (pLocal9)
                    return pLocal9;
            }
        }
    }
    return nullptr;
}

// 0x0000000140E91AF0
static void* AIUTIL_FindTargetInAdjacentActiveRooms(void* pArg1, void* pArg2, void* pArg3, void* pfnFind)
{
#line 1091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT_TEXT(pfnFind, "pfnFind");
    switch (UnitGetType((UNIT*)pArg2))
    {
    case 0:
    case 1:
        break;
    default:
        return 0;
    }
    if (UnitIsDead((UNIT*)pArg2))
    {
        return 0;
    }
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal3;
    void* pLocal2;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal1), (ROOM***)(&pLocal2), &nLocal3);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)nLocal3; ++nLocal4)
    {
        if (DungeonTestRoomTown((Room*)((long long*)pLocal2)[nLocal4]))
        {
            continue;
        }
        void* pLocal6;
        void* pLocal5;
        sub_000000014090DCB0((ROOM*)((long long*)pLocal2)[nLocal4], &pLocal5, &pLocal6);
        if (!pLocal6)
        {
            continue;
        }
        void* pLocal7 = sub_000000014090E170((void*)((long long*)pLocal2)[nLocal4]);
        while (pLocal7)
        {
            void* pLocal8 = ((void* (*)(void*, void*, void*, void*))pfnFind)(pArg1, pArg2, pLocal7, pArg3);
            if (pLocal8)
            {
                return pLocal8;
            }
            pLocal7 = sub_00000001409F4150((UNIT*)pLocal7);
        }
    }
    return 0;
}

// 0x0000000140E91CA0
static void sub_0000000140E91CA0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_140E91CA0* pArg6)
{
    if (pArg6->p00)
    {
        return;
    }
    void* pLocal2 = ((void* (*)(void*, void*, void*, void*))(pArg2))(pArg3, pArg4, pArg1, pArg5);
    if (pLocal2)
    {
        pArg6->p00 = pLocal2;
    }
}

// 0x0000000140E91D10
static void* sub_0000000140E91D10(void* pArg1, void* pArg2, void* pArg3, void* pfnFind)
{
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    UNIT* pLocal1 = (UNIT*)AIGENERAL_GetMinionOwner((UNIT*)pArg2);
    if (!pLocal1)
        return nullptr;
    if (UnitGetType(pLocal1) != 1)
        return nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = &pLocal2;
    Object_140E91D10 tLocal4;
    sub_0000000140E93710(&tLocal4, (void*)((void(*)(void*, void*, void*, void*, void*, void*))sub_0000000140E91CA0), g_0000000145D73529, &pfnFind, &pArg1, &pArg2, &pArg3, &pLocal3);
    Object_140E91D10_1 tLocal5;
    Object_140E91D10_1* pLocal6 = &tLocal5;
    Object_140E91D10_2 tLocal7;
    Object_140E91D10_2* pLocal8 = &tLocal7;
    sub_0000000140CC47F0(pLocal1, sub_0000000140E93060(pLocal6, sub_0000000140E93C60((Object_140E93C60*)pLocal8, (Object_140E93C60_1*)(&tLocal4))));
    return pLocal2;
}

// 0x0000000140E92B80
void* sub_0000000140E92B80(Object_140E92B80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000140E93880(pArg6);
    void* pLocal2 = sub_0000000140E93870(pArg5);
    void* pLocal3 = sub_000000014055BBC0(pArg4);
    void* pLocal4 = sub_0000000140CBA770(pArg3);
    sub_0000000140E92CB0((Object_140E92CB0*)pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p20 = *(void**)sub_0000000140E93850(pArg2);
    return pArg1;
}

// 0x0000000140E92CB0
void* sub_0000000140E92CB0(Object_140E92CB0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140E93880(pArg5);
    void* pLocal2 = sub_0000000140E93870(pArg4);
    void* pLocal3 = sub_000000014055BBC0(pArg3);
    sub_0000000140E92D50(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p18 = ((Object_140E92CB0_1*)sub_0000000140CBA770(pArg2))->p00;
    return pArg1;
}

// 0x0000000140E92E90
void* sub_0000000140E92E90(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000140E93880(pArg7);
    void* pLocal2 = sub_0000000140E93870(pArg6);
    void* pLocal3 = sub_000000014055BBC0(pArg5);
    void* pLocal4 = sub_0000000140CBA770(pArg4);
    void* pLocal5 = sub_0000000140E93850(pArg3);
    sub_0000000140E92B80((Object_140E92B80*)pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    sub_000000014052E040(pArg2);
    return pArg1;
}

// 0x0000000140E93420
void sub_0000000140E93420(Object_140E93420* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140E935F0(sub_0000000140E93910(&pArg1->n08), pArg3);
    void* pLocal2 = sub_0000000140E93620(sub_0000000140E938F0(&pArg1->n08), pArg3);
    void* pLocal3 = sub_0000000140E93650(sub_0000000140E938D0(&pArg1->n08), pArg3);
    void* pLocal4 = sub_0000000140CBA390(sub_0000000140E938B0(&pArg1->n08), pArg3);
    void* pLocal5 = sub_0000000140E935C0(sub_0000000140E93890((Object_140E93890*)(&pArg1->n08)), pArg3);
    void* pLocal6 = sub_0000000140CBA3C0(sub_0000000140E93920(&pArg1->n08), pArg3);
    sub_0000000140E93940((Fn_140E93940*)(&pArg1->n00), pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
}

// 0x0000000140E93710
void* sub_0000000140E93710(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    void* pLocal1 = sub_0000000140E93880(pArg8);
    void* pLocal2 = sub_0000000140E93870(pArg7);
    void* pLocal3 = sub_000000014055BBC0(pArg6);
    void* pLocal4 = sub_0000000140CBA770(pArg5);
    void* pLocal5 = sub_0000000140E93850(pArg4);
    void* pLocal6 = sub_000000014052E040(pArg3);
    void* pLocal7 = sub_0000000140E93840(pArg2);
    sub_0000000140E93B20((Object_140E93B20*)pArg1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140E93890
void* sub_0000000140E93890(Object_140E93890* pArg1)
{
    return &pArg1->n20;
}

// 0x0000000140E93940
void sub_0000000140E93940(Fn_140E93940* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    (*pArg1)((*(void**)sub_000000014055BBC0(pArg2)), (*(void**)sub_0000000140E93850(pArg3)), (*(void**)sub_0000000140CBA770(pArg4)), (*(void**)sub_000000014055BBC0(pArg5)), (*(void**)sub_0000000140E93870(pArg6)), (*(void**)sub_0000000140E93860(pArg7)));
}

// 0x0000000140E93AB0
void* sub_0000000140E93AB0(Object_140E93AB0* pArg1, Object_140E93AB0_2* pArg2)
{
    pArg1->p00 = ((Object_140E93AB0_1*)sub_0000000140E93A50(&pArg2->n00))->p00;
    *(Object_140E93AB0_3*)(&pArg1->n08) = *(Object_140E93AB0_3*)sub_0000000140E93A70(&pArg2->n08);
    return pArg1;
}

// 0x0000000140E93B20
void* sub_0000000140E93B20(Object_140E93B20* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    pArg1->p00 = sub_0000000140E93840(pArg2);
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = sub_0000000140E93880(pArg8);
    void* pLocal3 = sub_0000000140E93870(pArg7);
    void* pLocal4 = sub_000000014055BBC0(pArg6);
    void* pLocal5 = sub_0000000140CBA770(pArg5);
    void* pLocal6 = sub_0000000140E93850(pArg4);
    void* pLocal7 = sub_000000014052E040(pArg3);
    sub_0000000140E92E90(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140E93C60
void* sub_0000000140E93C60(Object_140E93C60* pArg1, Object_140E93C60_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    *(Object_140E93C60_2*)(&pArg1->n08) = *(Object_140E93C60_2*)(&pArg2->n08);
    return pArg1;
}

// 0x0000000140E94460
void* sub_0000000140E94460(void* pArg1, Object_140E94460* pArg2)
{
    pArg2->p00 = (void*)64;
    pArg2->p08 = (void*)8;
    pArg2->n10 = 1;
    return pArg2;
}

