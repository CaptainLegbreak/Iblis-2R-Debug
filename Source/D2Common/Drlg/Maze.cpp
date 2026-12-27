// Source/D2Common/Drlg/Maze.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 50 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1409A6F10;
struct Object_1409A6F10_1;
struct Object_140A2B640_1;
struct Object_140B59F90;
struct Object_140B5AA10_1;
struct Object_140B5AAD0_2;
struct Object_140B5AB20_1;
struct Object_140B5AB20_3;
struct Object_140B5AEA0;
struct Object_140B5AEA0_1;
struct Object_140B5AF30_1;
struct Object_140B5B080_1;
struct Object_140B5B190_1;
struct Object_140B5B190_3;
struct Object_140B5B680;
struct Object_140B5B7A0_2;
struct Object_140B5B7A0_3;
struct Object_140B5BCF0;
struct Object_140B5C030_1;
struct Object_140B5C360_2;
struct Object_140B5CDB0;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D1A0_1;
struct Object_140B5D2F0_1;
struct Object_140B5D430_1;
struct Object_140B5D580_1;
struct Object_140B5D620_1;
struct Object_140B5DA40_1;
struct Object_140B5DA40_2;
struct Object_140B5DA40_3;
struct Object_140B5DE00_1;
struct Object_140B5DF00_1;
struct Object_140B5DF70_1;
struct Object_140B5E010_1;
struct Object_140B5E0B0_1;
struct Object_140B5E1C0_1;
struct Object_140B5E2A0_1;
struct Object_140B5E340_2;
struct Object_140B5E340_4;
struct Object_140B5E340_5;
struct Object_140B5E860_4;
struct Object_140B5EB60_1;
struct Object_140B5F030;
struct Object_140B5F030_1;
struct Object_140B5F030_3;
struct Object_140B5F310;
struct Object_140B5F310_2;
struct Object_140B5F310_4;
struct VerifySite;


struct Object_140A2B640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B59F90
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
    char _unk0x20[0x1A8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x28];
    int n1F8;                               // 0x1F8
};
struct Object_140B5AA10_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};
struct Object_140B5AAD0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140B5AB20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B5AB20_3
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    Object_140B5AB20_3* p20;                // 0x20
};
struct Object_140B5AEA0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_140B5AF30_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    long long n10;                          // 0x10
};
struct Object_140B5B080_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B5B190_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14];
    void* p20;                          // 0x20
};
struct Object_140B5B190_3
{
    int _unk0x00[3];
};
struct Object_140B5B7A0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140B5B7A0_3
{
    DRLG_ROOM* p00;                  // 0x00
    char _unk0x08[0x18];
    Object_140B5B7A0_3* p20;                // 0x20
};
struct Object_140B5C030_1
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
};
struct Object_140B5C360_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B5CDB0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    Object_140B5CDB0* p20;                  // 0x20
};
struct Object_140B5D0B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B5D0B0_1
{
    int n00;                            // 0x00
};
struct Object_140B5D1A0_1
{
    long long _unk0x00[2];
};
struct Object_140B5D2F0_1
{
    long long _unk0x00[2];
};
struct Object_140B5D430_1
{
    long long _unk0x00[2];
};
struct Object_140B5D580_1
{
    long long _unk0x00[2];
};
struct Object_140B5D620_1
{
    long long _unk0x00[2];
};
struct Object_140B5DA40_1
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_140B5DA40_2
{
    int n00;                            // 0x00
};
struct Object_140B5DA40_3
{
    long long _unk0x00[2];
};
struct Object_140B5DE00_1
{
    long long _unk0x00[2];
};
struct Object_140B5DF00_1
{
    long long _unk0x00[2];
};
struct Object_140B5DF70_1
{
    long long _unk0x00[2];
};
struct Object_140B5E010_1
{
    long long _unk0x00[2];
};
struct Object_140B5E0B0_1
{
    long long _unk0x00[2];
};
struct Object_140B5E1C0_1
{
    long long _unk0x00[2];
};
struct Object_140B5E2A0_1
{
    long long _unk0x00[2];
};
struct Object_140B5E340_2
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140B5E340_4
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140B5E340_5
{
    long long _unk0x00[2];
};
struct Object_140B5E860_4
{
    long long _unk0x00[2];
};
struct Object_140B5EB60_1
{
    long long _unk0x00[2];
};
struct Object_140B5F030
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    Object_140B5F030_1* p08;                // 0x08
};
struct Object_140B5F030_1
{
    int n00;                                // 0x00
    char _unk0x04[0x38];
    int n3C;                                // 0x3C
};
struct Object_140B5F030_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140B5F030_3* p10;                // 0x10
};
struct Object_140B5F310
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B5F310_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B5F310_4
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140B5F310_4* p20;                // 0x20
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern int g_00000001499960DC;   // 0x00000001499960DC
extern int g_0000000149E90C40;   // 0x0000000149E90C40
extern int g_0000000149E90C44;   // 0x0000000149E90C44
extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern bool g_0000000149E90C49;   // 0x0000000149E90C49
extern int g_0000000149E90C4C;   // 0x0000000149E90C4C
extern Object_140B5B190_3 g_0000000145CF9690[];   // 0x0000000145CF9690
extern Object_140B5C360_2 g_0000000145CF9930[];   // 0x0000000145CF9930
extern char g_0000000145CF99E0[];   // 0x0000000145CF99E0
extern Object_140B5D1A0_1 g_0000000145CF9A10[];   // 0x0000000145CF9A10
extern Object_140B5D2F0_1 g_0000000145CF9B90[];   // 0x0000000145CF9B90
extern char g_0000000145CF9D10[];   // 0x0000000145CF9D10
extern char g_0000000145CF9E90[];   // 0x0000000145CF9E90
extern char g_0000000145CF9F30[];   // 0x0000000145CF9F30
extern char g_0000000145CFA0C0[];   // 0x0000000145CFA0C0
extern char g_0000000145CFA3F0[];   // 0x0000000145CFA3F0
extern char g_0000000145CFA4F0[];   // 0x0000000145CFA4F0
extern char g_0000000145CFA540[];   // 0x0000000145CFA540
extern char g_0000000145CFA5E0[];   // 0x0000000145CFA5E0
extern char g_0000000145CFA680[];   // 0x0000000145CFA680
extern char g_0000000145CFA770[];   // 0x0000000145CFA770
extern char g_0000000145CFA820[];   // 0x0000000145CFA820
extern char g_0000000145CFA8C0[];   // 0x0000000145CFA8C0
extern char g_0000000145CFA900[];   // 0x0000000145CFA900
extern char g_0000000145CFA9F8[];   // 0x0000000145CFA9F8
extern char g_0000000145CFAA80[];   // 0x0000000145CFAA80



static int sub_0000000140B5AA10(DRLG_LEVEL* ptDrlgLevel);
static void sub_0000000140B5AAD0(DRLG_ROOM* pArg1);
static int sub_0000000140B5AB20(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2, int nArg3);
static int sub_0000000140B5AEA0(DRLG_ROOM* pArg1);
static void* sub_0000000140B5AF30(DRLG_ROOM* ptRoom, int nArg2, int nArg3, int nArg4);
static void* sub_0000000140B5B080(DRLG_ROOM* ptRoom, int nArg2);
static void* sub_0000000140B5B190(DRLG_ROOM* ptRoom, int nArg2);
static void* DRLGMAZE_ReplaceRoomPreset(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4, int nArg5);
static void DRLGMAZE_MergeMazeRooms(DRLG_ROOM* pArg1);
static void* sub_0000000140B5B950(DRLG_ROOM* ptRent, int nArg2, int nArg3);
static void* DRLGMAZE_InitRoomFixedPreset(void* ptRent, int nArg2, int nArg3, int nArg4, int nArg5);
static void* sub_0000000140B5BBD0(void* ptRent, int nArg2, int nArg3);
static void* DRLGMAZE_AddSpecialPreset(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4);
static void* sub_0000000140B5BDD0(DRLG_LEVEL* ptDrlgLevel, int nArg2);
static void* sub_0000000140B5BFC0(DRLG_LEVEL* pArg1);
static void sub_0000000140B5C030(DRLG_LEVEL* ptDrlgLevel);
static void DRLGMAZE_FillBlankMazeSpaces(DRLG_LEVEL* pArg1, int nArg2, DRLG_ROOM* pArg3);
static void DRLGMAZE_PlaceAct5LavaPresets(DRLG_LEVEL* ptDrlgLevel);
static void* sub_0000000140B5C4F0(DRLG_LEVEL* ptDrlgLevel, int nArg2);
static void DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(DRLG_LEVEL* ptDrlgLevel);
static void sub_0000000140B5C860(DRLG_LEVEL* ptDrlgLevel);
static int DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom(Object_140B5CDB0** ptRoom, int nArg2);
static void* DRLGMAZE_GetFreeLocationForRoomSouth(DRLG_LEVEL* pArg1);
void* DRLGMAZE_GetFreeLocationForRoomEast(DRLG_LEVEL* pArg1);
static void* DRLGMAZE_GetFreeLocationForRoomWest(DRLG_LEVEL* pArg1);
static void* DRLGMAZE_GetFreeLocationForRoomNorth(DRLG_LEVEL* pArg1);
static void DRLGMAZE_ScanReplaceSpecialPreset(void* pArg1, Object_140B5D0B0* pArg2, Object_140B5D0B0_1* pArg3);
static void DRLGMAZE_PlaceAct1CaveStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct1CryptStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct1JailStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct1CatacombsStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct2TombStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct2LairStuff(DRLG_LEVEL* pArg1);
static void sub_0000000140B5DF00(DRLG_LEVEL* pArg1);
static void sub_0000000140B5DF70(DRLG_LEVEL* pArg1);
static void sub_0000000140B5E010(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct3MephistoStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct5TempleStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct5BaalStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_PlaceAct1Barracks(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGMAZE_PlaceAct4Lava(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void DRLGMAZE_PlaceAct5IceStuff(DRLG_LEVEL* pArg1);
static void DRLGMAZE_RollAct_1_2_3_BasicPresets(DRLG_LEVEL* pArg1);
static void sub_0000000140B5F030(DRLG_LEVEL* pArg1, Object_140B5F030* pArg2, int nArg3);
static void DRLGMAZE_BuildRoomPresetArea(unsigned char nArg1, DRLG_LEVEL* pArg2, DRLG_ROOM* pArg3);
static void DRLGMAZE_RollBasicPresets(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel);

extern "C" void exit(int);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B59F90
void sub_0000000140B59F90(unsigned char nArg1, Object_140B59F90* pArg2)
{
#line 2341 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n00 == 1, "ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
    pArg2->p18 = sub_00000001409AFC20(nArg1, pArg2->n1F8);
    DRLG_SetLevelPositionAndSize(nArg1, (DRLG*)(pArg2->p1C8), (Object_1409A8770*)pArg2);
}

// 0x0000000140B5A040
void sub_0000000140B5A040(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 2353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->eDrlgType == 1, "ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
    DRLG_ROOM* ptRoom = (DRLG_ROOM*)sub_0000000140A2AAD0(ptDrlgLevel, 2);
    sub_0000000140B5AAD0(ptRoom);
    ptRoom->tCoords.nBackCornerTileX = (ptDrlgLevel->tCoords.nSizeTileX - ptRoom->tCoords.nSizeTileX) / 2 + ptDrlgLevel->tCoords.nBackCornerTileX;
    ptRoom->tCoords.nBackCornerTileY = (ptDrlgLevel->tCoords.nSizeTileY - ptRoom->tCoords.nSizeTileY) / 2 + ptDrlgLevel->tCoords.nBackCornerTileY;
    sub_0000000140A2B7F0(ptDrlgLevel, ptRoom);
    int nLocal1;
    switch (ptDrlgLevel->n1E0)
    {
    case 3:
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct1CaveStuff(ptDrlgLevel);
        break;
    case 4:
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct1CryptStuff(ptDrlgLevel);
        break;
    case 7:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        break;
    case 8:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct1JailStuff(ptDrlgLevel);
        break;
    case 10:
        sub_0000000140B5C4F0(ptDrlgLevel, ptDrlgLevel->eLevelId == 34 ? 1 : 0);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct1CatacombsStuff(ptDrlgLevel);
        break;
    case 13:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(ptDrlgLevel);
        break;
    case 14:
    case 15:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        break;
    case 17:
        if (ptDrlgLevel->eLevelId == 61)
            sub_0000000140B5AF30(ptRoom, 480, -1, 0);
        else
        {
            DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
            sub_0000000140B5C030(ptDrlgLevel);
            DRLGMAZE_PlaceAct2TombStuff(ptDrlgLevel);
        }
        break;
    case 18:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct2LairStuff(ptDrlgLevel);
        break;
    case 19:
        sub_0000000140B5C860(ptDrlgLevel);
        sub_0000000140B5DF00(ptDrlgLevel);
        break;
    case 23:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        break;
    case 22:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct3MephistoStuff(ptDrlgLevel);
        break;
    case 24:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        sub_0000000140B5DF70(ptDrlgLevel);
        break;
    case 25:
        if (ptDrlgLevel->eLevelId == 92)
        {
            sub_0000000140B5BDD0(ptDrlgLevel, 5);
            ptRoom = (DRLG_ROOM*)DRLGMAZE_ReplaceRoomPreset(ptDrlgLevel, 709, 735, -1, 0);
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)DRLGMAZE_ReplaceRoomPreset(ptDrlgLevel, 710, 736, -1, 0);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)DRLGMAZE_ReplaceRoomPreset(ptDrlgLevel, 713, 737, -1, 0);
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)DRLGMAZE_ReplaceRoomPreset(ptDrlgLevel, 714, 738, -1, 0);
#line 2469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
        }
        else
            sub_0000000140B5BDD0(ptDrlgLevel, 2);
        sub_0000000140B5C030(ptDrlgLevel);
        sub_0000000140B5E010(ptDrlgLevel);
        break;
    case 28:
        sub_0000000140B5C030(ptDrlgLevel);
        break;
    case 33:
        switch (ptDrlgLevel->eLevelId)
        {
        case 114:
#line 2490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT(ptDrlgLevel->ptRoomFirst);
            nLocal1 = sub_0000000140491090((D2SeedStrc*)(&ptRoom->ptDrlgLevel->tSeed), 2) ? 0x40E : 0x40F;
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, nLocal1, -1, 0);
            break;
        case 116:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x410, -1, 0);
            break;
        case 119:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x411, -1, 0);
            break;
        default:
            sub_0000000140B5BDD0(ptDrlgLevel, 2);
            sub_0000000140B5C030(ptDrlgLevel);
            DRLGMAZE_PlaceAct5IceStuff(ptDrlgLevel);
        }
        break;
    case 32:
        sub_0000000140B5BDD0(ptDrlgLevel, 2);
        DRLGMAZE_PlaceAct5TempleStuff(ptDrlgLevel);
        break;
    case 34:
        DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
        sub_0000000140B5C030(ptDrlgLevel);
        DRLGMAZE_PlaceAct5BaalStuff(ptDrlgLevel);
        break;
    case 35:
        DRLGMAZE_PlaceAct5LavaPresets(ptDrlgLevel);
        break;
    default:
#line 2527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_MESSAGE(0, "MazeLevelGenerate() - Some really bad voodoo here!");
        exit(-1);
    }
    switch (ptDrlgLevel->eLevelId)
    {
    case 28:
        DRLGMAZE_PlaceAct1Barracks(nArg1, ptDrlgLevel);
        break;
    case 107:
        DRLGMAZE_PlaceAct4Lava(nArg1, ptDrlgLevel);
        break;
    default:
        sub_00000001409A7420(ptDrlgLevel);
    }
    if (g_0000000149E90C4C == ptDrlgLevel->eLevelId && g_0000000149E90C49)
    {
        int nLocal2 = DrlgTestClient((DRLG*)(ptDrlgLevel->ptDrlg));
        int nLocal3 = nLocal2 != 0 ? g_0000000149E90C40 : g_0000000149E90C44;
        if (nLocal3 != 0)
        {
            DRLG_ROOM* pLocal4 = ptDrlgLevel->ptRoomFirst;
            while (pLocal4)
            {
                if (pLocal4 != ptDrlgLevel->ptRoomFirst && sub_0000000140B5AEA0(pLocal4))
                {
                    g_0000000149E90C48 = 1;
                    sub_0000000140B5AF30(pLocal4, nLocal3, g_00000001499960DC, 0);
                    break;
                }
                pLocal4 = pLocal4->ptNext;
            }
            int nLocal5;
            if (nLocal2 != 0)
            {
                g_0000000149E90C40 = 0;
                nLocal5 = g_0000000149E90C40;
            }
            else
            {
                g_0000000149E90C44 = 0;
                nLocal5 = g_0000000149E90C44;
            }
        }
    }
    DRLGMAZE_RollAct_1_2_3_BasicPresets(ptDrlgLevel);
    DRLGMAZE_RollBasicPresets(nArg1, ptDrlgLevel);
}

// 0x0000000140B5A980
void sub_0000000140B5A980(DRLG_LEVEL* pArg1, int nArg2)
{
#line 2574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eDrlgType == 1, "ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
    if (nArg2 == 0)
        pArg1->p18 = nullptr;
}

// 0x0000000140B5AA10
static int sub_0000000140B5AA10(DRLG_LEVEL* ptDrlgLevel)
{
#line 39 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptDrlgLevel);
    Object_140B5AA10_1* ptMazeDef = (*(Object_140B5AA10_1 **)&ptDrlgLevel->p18);
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT(ptMazeDef);
    return ptMazeDef->an04[(unsigned long long)(unsigned int)ptDrlgLevel->ptDrlg->n850] == 1 ? 1 : 0;
}

// 0x0000000140B5AAD0
static void sub_0000000140B5AAD0(DRLG_ROOM* pArg1)
{
    Object_140B5AAD0_2* pLocal1 = (Object_140B5AAD0_2*)pArg1->ptDrlgLevel->p18;
    pArg1->tCoords.nSizeTileX = pLocal1->n10;
    pArg1->tCoords.nSizeTileY = pLocal1->n14;
}

// 0x0000000140B5AB20
static int sub_0000000140B5AB20(DRLG_ROOM* pArg1, DRLG_ROOM* pArg2, int nArg3)
{
    Object_140A2B640_1* pLocal1 = (Object_140A2B640_1*)((unsigned char*)&pArg1->tCoords);
    Object_140B5AB20_1* pLocal2 = (Object_140B5AB20_1*)((unsigned char*)&pArg2->tCoords);
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n08 == pLocal2->n08, "ptRoomCoords->nSizeTileX == ptRentCoords->nSizeTileX");
#line 68 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n0C == pLocal2->n0C, "ptRoomCoords->nSizeTileY == ptRentCoords->nSizeTileY");
    switch (nArg3)
    {
    case 0:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 1:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 2:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04;
        break;
    case 3:
        pLocal1->n00 = pLocal2->n00;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 4:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 5:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 - pLocal2->n0C;
        break;
    case 6:
        pLocal1->n00 = pLocal2->n00 + pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
        break;
    case 7:
        pLocal1->n00 = pLocal2->n00 - pLocal2->n08;
        pLocal1->n04 = pLocal2->n04 + pLocal2->n0C;
    }
    if (pArg1->ptDrlgLevel->eLevelId != 107 && pArg1->ptDrlgLevel->eLevelId != 28 && !sub_0000000140A2B640(pArg1->ptDrlgLevel, pLocal1))
        return 0;
    Object_140B5AB20_3* pLocal3 = (*(Object_140B5AB20_3 **)&pArg2->p00);
    while (pLocal3)
    {
        if (!sub_0000000140A2B380(pLocal1, pLocal3->p18, 0))
            return 0;
        pLocal3 = pLocal3->p20;
    }
    return sub_0000000140A2B760((DRLG_LEVEL*)(pArg1->ptDrlgLevel), pArg1, pArg2, 0);
}

// 0x0000000140B5AEA0
static int sub_0000000140B5AEA0(DRLG_ROOM* pArg1)
{
    Object_140B5AEA0* ptInfo = (*(Object_140B5AEA0 **)&pArg1->p48);
#line 146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    return !(ptInfo->n10 & 2) ? 1 : 0;
}

// 0x0000000140B5AF30
static void* sub_0000000140B5AF30(DRLG_ROOM* ptRoom, int nArg2, int nArg3, int nArg4)
{
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0(ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5AF30_1* ptInfo = (*(Object_140B5AF30_1 **)&ptRoom->p48);
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    ptInfo->n00 = nArg2;
    ptInfo->n04 = nArg3;
    if (nArg4 != 0)
        ptInfo->n10 &= -3;
    else
        ptInfo->n10 |= 2;
    return ptRoom;
}

// 0x0000000140B5B080
static void* sub_0000000140B5B080(DRLG_ROOM* ptRoom, int nArg2)
{
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0(ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5B080_1* ptInfo = (*(Object_140B5B080_1 **)&ptRoom->p48);
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    ptInfo->n04 = nArg2;
    return ptRoom;
}

// 0x0000000140B5B190
static void* sub_0000000140B5B190(DRLG_ROOM* ptRoom, int nArg2)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B5AEA0(ptRoom), "sGetChamberReplaceable(ptRoom)");
    Object_140B5B190_1* pLocal1 = (Object_140B5B190_1*)ptRoom->p00;
    int nLocal2 = 0;
    int nLocal3 = -1;
    while (pLocal1)
    {
        switch (pLocal1->n08)
        {
        case 0:
            nLocal2 |= 1;
            break;
        case 1:
            nLocal2 |= 8;
            break;
        case 2:
            nLocal2 |= 2;
            break;
        case 3:
            nLocal2 |= 4;
        }
        pLocal1 = (Object_140B5B190_1*)pLocal1->p20;
    }
    switch (ptRoom->ptDrlgLevel->n1E0)
    {
    case 3:
        nLocal2 += 52;
        break;
    case 4:
        nLocal2 += 108;
        break;
    case 7:
        nLocal2 += 167;
        break;
    case 8:
        nLocal2 += 205;
        break;
    case 10:
        nLocal2 += 257;
        break;
    case 13:
        nLocal2 += 301;
        break;
    case 14:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[0];
        break;
    }
    case 15:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[1];
        if (ptRoom->ptDrlgLevel->eLevelId == 52 && nLocal2 == 361)
        {
            nLocal3 = 2;
        }
        if (ptRoom->ptDrlgLevel->eLevelId == 54 && (nLocal2 == 361 || nLocal2 == 359))
        {
            nLocal3 = 3;
        }
        break;
    }
    case 17:
        nLocal2 += 413;
        break;
    case 18:
        nLocal2 += 481;
        break;
    case 19:
        nLocal2 += 509;
        break;
    case 22:
        nLocal2 += 753;
        break;
    case 23:
    {
        nLocal2 = ((int*)(g_0000000145CF9690 + nLocal2))[2];
        if (ptRoom->ptDrlgLevel->eLevelId == 84 && nLocal2 == 662)
        {
            nLocal2 = 664;
        }
        if (ptRoom->ptDrlgLevel->eLevelId == 85 && nLocal2 == 661)
        {
            nLocal2 = 663;
        }
        break;
    }
    case 24:
        nLocal2 += 664;
        break;
    case 25:
        nLocal2 += 704;
        break;
    case 28:
        nLocal2 += 836;
        break;
    case 33:
        if (!sub_0000000140B5AA10((DRLG_LEVEL*)ptRoom->ptDrlgLevel))
        {
            nLocal2 += 1002;
        }
        break;
    case 32:
    {
        nLocal2 = ((int*)((void**)(void*)"" + nLocal2))[0];
        break;
    }
    case 34:
        nLocal2 += 0x422;
        break;
    case 35:
    {
        nLocal2 = ((int*)((void**)(void*)"" + nLocal2))[1];
        break;
    }
    default:
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "0", "sSetChamberPreset() - Some really bad voodoo here!");
        exit(-1);
    }
    return nLocal2 ? sub_0000000140B5AF30(ptRoom, nLocal2, nLocal3, nArg2) : ptRoom;
}

// 0x0000000140B5B680
static void* DRLGMAZE_ReplaceRoomPreset(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            int* ptInfo = (*(int **)&pLocal1->p48);
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_HALT_ASSERT(ptInfo);
            if (*ptInfo == nArg2)
            {
                sub_0000000140B5AF30(pLocal1, nArg3, nArg4, nArg5);
                return pLocal1;
            }
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}

// 0x0000000140B5B7A0
static void DRLGMAZE_MergeMazeRooms(DRLG_ROOM* pArg1)
{
    if (sub_0000000140B5AEA0(pArg1))
    {
        DRLG_ROOM* pLocal1 = pArg1->ptDrlgLevel->ptRoomFirst;
        Object_140B5B7A0_2* pLocal2 = (*(Object_140B5B7A0_2 **)&pArg1->ptDrlgLevel->p18);
        while (pLocal1)
        {
            if (pLocal1 != pArg1 && sub_0000000140B5AEA0(pLocal1))
            {
                int nLocal3 = 0;
                int nLocal4 = 0;
                int nLocal5 = sub_0000000140A2B1F0((Object_140A2B1F0*)((unsigned char*)&pArg1->tCoords), (Object_140A2B1F0_1*)((unsigned char*)&pLocal1->tCoords), 1, (int*)(&nLocal3), (int*)(&nLocal4));
                if (nLocal5 == 0 && nLocal3 != nLocal4)
                {
                    Object_140B5B7A0_3* pLocal6 = (*(Object_140B5B7A0_3 **)&pArg1->p00);
                    int nLocal7 = 0;
                    while (pLocal6)
                    {
                        if (pLocal6->p00 == pLocal1)
                        {
                            nLocal7 = 1;
                            break;
                        }
                        pLocal6 = pLocal6->p20;
                    }
                    if (nLocal7 == 0 && sub_0000000140491090((D2SeedStrc*)((unsigned char*)&pLocal1->tSeed), 1000) < pLocal2->n18)
                    {
                        int nLocal8 = DRLG_GetDirectionFromCoordinates((Object_1409A6F10*)((unsigned char*)&pLocal1->tCoords), (Object_1409A6F10_1*)((unsigned char*)&pArg1->tCoords));
                        if (nLocal8 != -1)
                        {
                            sub_0000000140A2AFC0(pLocal1, pArg1, nLocal8);
                            sub_0000000140B5B190(pLocal1, 1);
                        }
                    }
                }
            }
            pLocal1 = pLocal1->ptNext;
        }
    }
}

// 0x0000000140B5B950
static void* sub_0000000140B5B950(DRLG_ROOM* ptRent, int nArg2, int nArg3)
{
#line 606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0 && !sub_0000000140B5AEA0(ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140A2AAD0((DRLG_LEVEL*)(ptRent->ptDrlgLevel), 2);
    sub_0000000140B5AAD0((DRLG_ROOM*)pLocal1);
    if (!sub_0000000140B5AB20((DRLG_ROOM*)pLocal1, ptRent, nArg2))
    {
        sub_0000000140A2ACE0((DRLG_ROOM*)pLocal1);
        return nullptr;
    }
    sub_0000000140A2AFC0(ptRent, pLocal1, nArg2);
    if (nArg3 != 0)
        DRLGMAZE_MergeMazeRooms((DRLG_ROOM*)pLocal1);
    sub_0000000140A2B7F0((DRLG_LEVEL*)(ptRent->ptDrlgLevel), (DRLG_ROOM*)pLocal1);
    return pLocal1;
}

// 0x0000000140B5BAB0
static void* DRLGMAZE_InitRoomFixedPreset(void* ptRent, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg5 != 0 && !sub_0000000140B5AEA0((DRLG_ROOM*)ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140B5B950((DRLG_ROOM*)ptRent, nArg2, 0);
    if (pLocal1)
    {
        if (nArg5 != 0)
            sub_0000000140B5B190((DRLG_ROOM*)ptRent, 1);
        sub_0000000140B5AF30((DRLG_ROOM*)pLocal1, nArg3, nArg4, 0);
    }
    return pLocal1;
}

// 0x0000000140B5BBD0
static void* sub_0000000140B5BBD0(void* ptRent, int nArg2, int nArg3)
{
#line 669 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRent);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0 && !sub_0000000140B5AEA0((DRLG_ROOM*)ptRent) ? 0 : 1, "fLinkChamber == FALSE || sGetChamberReplaceable(ptRent)");
    void* pLocal1 = sub_0000000140B5B950((DRLG_ROOM*)ptRent, nArg2, nArg3);
    if (pLocal1)
    {
        if (nArg3 != 0)
            sub_0000000140B5B190((DRLG_ROOM*)ptRent, 1);
        sub_0000000140B5B190((DRLG_ROOM*)pLocal1, 1);
    }
    return pLocal1;
}

// 0x0000000140B5BCF0
static void* DRLGMAZE_AddSpecialPreset(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4)
{
#line 695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    void* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            pLocal2 = DRLGMAZE_InitRoomFixedPreset(pLocal1, nArg2, nArg3, nArg4, 1);
            if (pLocal2)
                break;
        }
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5BDD0
static void* sub_0000000140B5BDD0(DRLG_LEVEL* ptDrlgLevel, int nArg2)
{
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 1, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 0, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 3, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 2; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 2, 1);
    }
    sub_0000000140A2AFC0(pLocal2, pLocal1, 2);
    sub_0000000140B5B190((DRLG_ROOM*)pLocal2, 1);
    return sub_0000000140B5B190((DRLG_ROOM*)pLocal1, 1);
}

// 0x0000000140B5BFC0
static void* sub_0000000140B5BFC0(DRLG_LEVEL* pArg1)
{
    int nLocal1 = sub_0000000140491100((D2SeedStrc*)(&pArg1->tSeed), pArg1->n08);
    DRLG_ROOM* pLocal2 = pArg1->ptRoomFirst;
    while (nLocal1-- != 0)
    {
        pLocal2 = pLocal2->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5C030
static void sub_0000000140B5C030(DRLG_LEVEL* ptDrlgLevel)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 783 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(*(void **)&ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    Object_140B5C030_1* pLocal1 = (*(Object_140B5C030_1 **)&ptDrlgLevel->p18);
    int nLocal2 = pLocal1->an04[(unsigned long long)(unsigned int)ptDrlgLevel->ptDrlg->n850];
    if (ptDrlgLevel->eLevelId == ptDrlgLevel->ptDrlg->n120)
        nLocal2 *= 3;
    if (ptDrlgLevel->eLevelId == ptDrlgLevel->ptDrlg->n894)
        nLocal2 <<= 1;
    while (ptDrlgLevel->n08 < nLocal2)
    {
        DRLG_ROOM* pLocal3 = (DRLG_ROOM*)sub_0000000140B5BFC0(ptDrlgLevel);
        int nLocal4 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)((unsigned char*)&pLocal3->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 804));
        if (sub_0000000140B5AEA0(pLocal3))
            sub_0000000140B5BBD0(pLocal3, nLocal4, 1);
    }
}

// 0x0000000140B5C1C0
static void DRLGMAZE_FillBlankMazeSpaces(DRLG_LEVEL* pArg1, int nArg2, DRLG_ROOM* pArg3)
{
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(long long)pArg1->n08;
    DRLG_ROOM** pLocal3 = (DRLG_ROOM**)sub_0000000140B60C50(pLocal1, pLocal2);
    DRLG_ROOM* ptTemp = pArg1->ptRoomFirst;
    int nLocal5 = pArg1->n08;
    int nLocal6 = 0;
    int nLocal7 = 0;
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
        pLocal3[nLocal6] = ptTemp;
        ptTemp = ptTemp->ptNext;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        if (pLocal3[nLocal6] == pArg3)
            continue;
        nLocal7 = 0;
        for (; nLocal7 < 8; ++nLocal7)
        {
            DRLGMAZE_InitRoomFixedPreset(pLocal3[nLocal6], nLocal7, nArg2, -1, 0);
        }
    }
    void* pLocal8 = sub_0000000141A00380();
    sub_0000000140B60B20(pLocal8, pLocal3);
}

// 0x0000000140B5C360
static void DRLGMAZE_PlaceAct5LavaPresets(DRLG_LEVEL* ptDrlgLevel)
{
#line 855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 856 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pLocal1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 912)) << 1;
#line 914 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_ASSERT_TEXT(nLocal2 < 7, "nSet < scnLavaCombinations - 1");
    Object_140B5C360_2* pLocal3 = &g_0000000145CF9930[nLocal2];
    DRLGMAZE_InitRoomFixedPreset(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    ++pLocal3;
    DRLGMAZE_InitRoomFixedPreset(pLocal1, pLocal3->n04, pLocal3->n00, pLocal3->n08, 1);
    DRLGMAZE_FillBlankMazeSpaces(ptDrlgLevel, 836, nullptr);
}

// 0x0000000140B5C4F0
static void* sub_0000000140B5C4F0(DRLG_LEVEL* ptDrlgLevel, int nArg2)
{
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    if (nArg2 != 0)
    {
        sub_0000000140B5BBD0(pLocal1, 1, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        sub_0000000140B5BBD0(pLocal1, 3, 1);
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        return sub_0000000140B5AF30(pLocal1, 290, -1, 0);
    }
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&ptDrlgLevel->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 946)))
    {
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        return sub_0000000140B5AF30(pLocal1, 288, -1, 0);
    }
    sub_0000000140B5BBD0(pLocal1, 1, 1);
    sub_0000000140B5BBD0(pLocal1, 3, 1);
    return sub_0000000140B5AF30(pLocal1, 289, -1, 0);
}

// 0x0000000140B5C6C0
static void DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(DRLG_LEVEL* ptDrlgLevel)
{
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&ptDrlgLevel->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 974));
    int nLocal3 = 0;
    for (; nLocal3 < 3; ++nLocal3)
    {
        sub_0000000140B5BBD0(pLocal1, nLocal2, 1);
        ++nLocal2;
        nLocal2 = nLocal2 % 4;
    }
    switch (ptDrlgLevel->n1E0)
    {
    case 17:
        sub_0000000140B5AF30((DRLG_ROOM*)pLocal1, ((int*)((void**)g_0000000145CF99E0 + nLocal2))[0], -1, 0);
        return;
    case 34:
        sub_0000000140B5AF30((DRLG_ROOM*)pLocal1, ((int*)((void**)g_0000000145CF99E0 + nLocal2))[1], -1, 0);
    }
}

// 0x0000000140B5C860
static void sub_0000000140B5C860(DRLG_LEVEL* ptDrlgLevel)
{
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 1022 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&ptDrlgLevel->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x401));
    int nLocal3 = 0;
    int nLocal4 = 0;
    long long aLocal5[60];
    memset(aLocal5, 0, 480);
    nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0(pLocal1, nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 3) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 1) % 4, 1);
        ++nLocal3;
        sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], nLocal4 % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 2], (nLocal4 + 1) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 3) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 2], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
        aLocal5[nLocal3] = (long long)sub_0000000140B5BBD0((void*)aLocal5[nLocal3 - 1], (nLocal4 + 2) % 4, 1);
        ++nLocal3;
    }
    nLocal4 = 0;
    for (; nLocal4 < 60; ++nLocal4)
    {
        if (aLocal5[nLocal4])
        {
            sub_0000000140B5B080((DRLG_ROOM*)aLocal5[nLocal4], (nLocal4 / 15 + nLocal2) % 4);
        }
    }
    sub_0000000140B5B080((DRLG_ROOM*)pLocal1, 4);
}

// 0x0000000140B5CDB0
static int DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom(Object_140B5CDB0** ptRoom, int nArg2)
{
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!sub_0000000140B5AEA0((DRLG_ROOM*)((Object_140B5AEA0_1*)ptRoom)))
        return 0;
    Object_140B5CDB0* pLocal1 = *ptRoom;
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg2)
            return 0;
        pLocal1 = pLocal1->p20;
    }
    void* pLocal2 = sub_0000000140B5BBD0(ptRoom, nArg2, 0);
    int nLocal3 = pLocal2 ? 1 : 0;
    if (pLocal2)
        sub_0000000140A2ACE0((DRLG_ROOM*)pLocal2);
    return nLocal3;
}

// 0x0000000140B5CEB0
static void* DRLGMAZE_GetFreeLocationForRoomSouth(DRLG_LEVEL* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    DRLG_ROOM* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->tCoords.nBackCornerTileY < pLocal2->tCoords.nBackCornerTileY) && DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom((Object_140B5CDB0**)pLocal1, 1))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5CF30
void* DRLGMAZE_GetFreeLocationForRoomEast(DRLG_LEVEL* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    DRLG_ROOM* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->tCoords.nBackCornerTileX < pLocal2->tCoords.nBackCornerTileX) && DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom((Object_140B5CDB0**)pLocal1, 0))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5CFB0
static void* DRLGMAZE_GetFreeLocationForRoomWest(DRLG_LEVEL* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    DRLG_ROOM* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->tCoords.nBackCornerTileX > pLocal2->tCoords.nBackCornerTileX) && DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom((Object_140B5CDB0**)pLocal1, 2))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5D030
static void* DRLGMAZE_GetFreeLocationForRoomNorth(DRLG_LEVEL* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    DRLG_ROOM* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->tCoords.nBackCornerTileY > pLocal2->tCoords.nBackCornerTileY) && DRLGMAZE_CheckIfMayPlaceAdjacentPresetRoom((Object_140B5CDB0**)pLocal1, 3))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}

// 0x0000000140B5D0B0
static void DRLGMAZE_ScanReplaceSpecialPreset(void* pArg1, Object_140B5D0B0* pArg2, Object_140B5D0B0_1* pArg3)
{
    if (!DRLGMAZE_ReplaceRoomPreset((DRLG_LEVEL*)((Object_140B5B680*)pArg1), pArg2->n00, pArg2->n04, pArg2->n08, 0))
    {
        void* ptTemp = DRLGMAZE_AddSpecialPreset((DRLG_LEVEL*)((Object_140B5BCF0*)pArg1), pArg2->n0C, pArg2->n04, pArg2->n08);
#line 1237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
    }
    if (pArg3)
    {
        ++pArg3->n00;
        pArg3->n00 = pArg3->n00 % 4;
    }
}

// 0x0000000140B5D1A0
static void DRLGMAZE_PlaceAct1CaveStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x500));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&g_0000000145CF9A10[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 8)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9A10 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    else
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9A10 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 9)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9A10 + (nLocal1 + 12)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 10)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9A10 + (nLocal1 + 16)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5D2F0
static void DRLGMAZE_PlaceAct1CryptStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x539));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&g_0000000145CF9B90[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 18)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9B90 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 19 || pArg1->eLevelId == 133)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9B90 + (nLocal1 + 12)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId >= 21 && pArg1->eLevelId <= 24)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(g_0000000145CF9B90 + (nLocal1 + 16)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5D430
static void DRLGMAZE_PlaceAct1JailStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x56D));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5D430_1*)g_0000000145CF9D10)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 29)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D430_1*)g_0000000145CF9D10 + (nLocal1 + 12)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 30)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D430_1*)g_0000000145CF9D10 + (nLocal1 + 16)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 31)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D430_1*)g_0000000145CF9D10 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
        return;
    }
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D430_1*)g_0000000145CF9D10 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
}

// 0x0000000140B5D580
static void DRLGMAZE_PlaceAct1CatacombsStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x59A));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5D580_1*)g_0000000145CF9E90)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 35)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D580_1*)g_0000000145CF9E90 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5D620
static void DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(DRLG_LEVEL* pArg1)
{
    void* ptLink = 0;
    void* ptTemp = 0;
    int nLocal3 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x5C4)) ? 3 : 1;
    int nLocal4 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x5C5));
    switch (pArg1->eLevelId)
    {
    case 47:
    {
        ptLink = DRLGMAZE_GetFreeLocationForRoomSouth(pArg1);
#line 1485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptLink);
        ptTemp = sub_0000000140B5BBD0(ptLink, 1, 1);
        ptTemp = sub_0000000140B5BBD0(ptTemp, 1, 1);
        ptTemp = DRLGMAZE_InitRoomFixedPreset(ptTemp, 0, 333, 0, 1);
#line 1491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
        ptLink = DRLGMAZE_GetFreeLocationForRoomWest(pArg1);
#line 1496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptLink);
        ptTemp = sub_0000000140B5BBD0(ptLink, 2, 1);
        ptTemp = sub_0000000140B5BBD0(ptTemp, 2, 1);
        ptTemp = DRLGMAZE_InitRoomFixedPreset(ptTemp, nLocal3, 336, 0, 1);
        ptTemp = sub_0000000140B5BBD0(ptTemp, nLocal3, 0);
#line 1503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D620_1*)g_0000000145CF9F30 + (nLocal4 + 4)), (Object_140B5D0B0_1*)(&nLocal4));
        return;
    }
    case 48:
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5D620_1*)g_0000000145CF9F30)[nLocal4 + 0]), (Object_140B5D0B0_1*)(&nLocal4));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D620_1*)g_0000000145CF9F30 + (nLocal4 + 8)), (Object_140B5D0B0_1*)(&nLocal4));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D620_1*)g_0000000145CF9F30 + (nLocal4 + 4)), (Object_140B5D0B0_1*)(&nLocal4));
        return;
    case 49:
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5D620_1*)g_0000000145CF9F30)[nLocal4 + 0]), (Object_140B5D0B0_1*)(&nLocal4));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D620_1*)g_0000000145CF9F30 + (nLocal4 + 12)), (Object_140B5D0B0_1*)(&nLocal4));
        return;
    case 65:
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5D620_1*)g_0000000145CF9F30)[nLocal4 + 0]), (Object_140B5D0B0_1*)(&nLocal4));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5D620_1*)g_0000000145CF9F30 + (nLocal4 + 16)), (Object_140B5D0B0_1*)(&nLocal4));
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140B5DA40
static void DRLGMAZE_PlaceAct2TombStuff(DRLG_LEVEL* pArg1)
{
    Object_140B5DA40_1* ptRoom = (Object_140B5DA40_1*)pArg1->ptRoomFirst;
    Object_140B5DA40_2* pLocal2 = 0;
    int nLocal3 = 0;
    while (ptRoom)
    {
        pLocal2 = (Object_140B5DA40_2*)ptRoom->p48;
        if (pLocal2->n00 > 428)
        {
            break;
        }
        ptRoom = (Object_140B5DA40_1*)ptRoom->p50;
    }
#line 1596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
    switch (pLocal2->n00)
    {
    case 446:
    {
        nLocal3 = 0;
        break;
    }
    case 445:
    {
        nLocal3 = 1;
        break;
    }
    case 447:
    {
        nLocal3 = 2;
        break;
    }
    case 444:
    {
        nLocal3 = 3;
        break;
    }
    default:
#line 1607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "0", "sPlaceTombStuff() - Why isn't the first room the preset warp room?");
    }
    if (pArg1->eLevelId >= 55 && pArg1->eLevelId <= 58)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DA40_3*)g_0000000145CFA0C0)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == 57)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == 59 || pArg1->eLevelId == 61)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 8)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId >= 66 && pArg1->eLevelId <= 72 && pArg1->eLevelId != pArg1->ptDrlg->n120)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 8)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == 59)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 12)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == 60)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 16)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == 59 || pArg1->eLevelId == 61)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 20)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == pArg1->ptDrlg->n120)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 24)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    if (pArg1->eLevelId == pArg1->ptDrlg->n894)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DA40_3*)g_0000000145CFA0C0 + (nLocal3 + 28)), (Object_140B5D0B0_1*)(&nLocal3));
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140B5DE00
static void DRLGMAZE_PlaceAct2LairStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x698));
    if (pArg1->eLevelId == 64)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DE00_1*)g_0000000145CFA3F0)[12]), (Object_140B5D0B0_1*)(&nLocal1));
        nLocal1 = 3;
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DE00_1*)g_0000000145CFA3F0 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    else
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DE00_1*)g_0000000145CFA3F0 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DE00_1*)g_0000000145CFA3F0)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
}

// 0x0000000140B5DF00
static void sub_0000000140B5DF00(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x6BD));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DF00_1*)g_0000000145CFA4F0)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
}

// 0x0000000140B5DF70
static void sub_0000000140B5DF70(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x6D2));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5DF70_1*)g_0000000145CFA540)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5DF70_1*)g_0000000145CFA540 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
}

// 0x0000000140B5E010
static void sub_0000000140B5E010(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x6EB));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E010_1*)g_0000000145CFA5E0)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E010_1*)g_0000000145CFA5E0 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
}

// 0x0000000140B5E0B0
static void DRLGMAZE_PlaceAct3MephistoStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x708));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E0B0_1*)g_0000000145CFA680)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 101)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 100)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E0B0_1*)g_0000000145CFA680 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5E1C0
static void DRLGMAZE_PlaceAct5TempleStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 3);
    int nLocal2 = nLocal1;
    if (pArg1->eLevelId != 124)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E1C0_1*)g_0000000145CFA770)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    }
    if (pArg1->eLevelId == 123)
    {
#line 1846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_TEXT(nLocal1 != nLocal2, "nDir != nStartDir");
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E1C0_1*)g_0000000145CFA770 + (nLocal1 + 3)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5E2A0
static void DRLGMAZE_PlaceAct5BaalStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 4);
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5E2A0_1*)g_0000000145CFA820)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    if (pArg1->eLevelId == 129)
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5E2A0_1*)g_0000000145CFA820 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5E340
static void DRLGMAZE_PlaceAct1Barracks(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)pArg2->ptDrlg, 27);
    Object_140B5E340_2* pLocal2 = (Object_140B5E340_2*)pLocal1->p18;
    int nLocal3 = pLocal2->n08;
#line 1896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(((long long*)g_0000000145CFA8C0)[nLocal3], "scpfnGetRoom[nFile]");
    DRLG_ROOM* ptRoom = (DRLG_ROOM*)((void* (*)(void*))((void*)((long long*)g_0000000145CFA8C0)[nLocal3]))(pArg2);
#line 1900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B5E340_4* pLocal5 = (Object_140B5E340_4*)pArg2->p18;
    int nLocal6 = pLocal1->tCoords.nBackCornerTileX;
    int nLocal7 = pLocal1->tCoords.nBackCornerTileY;
    switch (nLocal3)
    {
    case 0:
    {
        ptRoom = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(ptRoom, 2, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, pLocal1, 2, 0);
        nLocal6 -= pLocal5->n10 + ptRoom->tCoords.nBackCornerTileX;
        nLocal7 += pLocal1->tCoords.nSizeTileY / 2 - ptRoom->tCoords.nBackCornerTileY;
        break;
    }
    case 1:
    {
        ptRoom = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(ptRoom, 3, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, pLocal1, 3, 0);
        nLocal6 = nLocal6 + (pLocal1->tCoords.nSizeTileX / 2 - ptRoom->tCoords.nBackCornerTileX) - 6;
        nLocal7 -= pLocal5->n14 + ptRoom->tCoords.nBackCornerTileY;
        break;
    }
    case 2:
    {
        ptRoom = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(ptRoom, 0, 167, nLocal3, 1);
        sub_0000000140A2B160(&ptRoom->p00, pLocal1, 0, 0);
        nLocal6 += pLocal1->tCoords.nSizeTileX - ptRoom->tCoords.nBackCornerTileX;
        nLocal7 = nLocal7 + (pLocal1->tCoords.nSizeTileY / 2 - ptRoom->tCoords.nBackCornerTileY) + 1;
    }
    }
    if ((int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x79F)))
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
    }
    else
    {
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E340_5*)g_0000000145CFA900 + (nLocal3 + 4)), (Object_140B5D0B0_1*)(&nLocal3));
        DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)(&((Object_140B5E340_5*)g_0000000145CFA900)[nLocal3 + 0]), (Object_140B5D0B0_1*)(&nLocal3));
    }
    ptRoom = (DRLG_ROOM*)pArg2->ptRoomFirst;
    while (ptRoom)
    {
        ptRoom->tCoords.nBackCornerTileX += nLocal6;
        ptRoom->tCoords.nBackCornerTileY += nLocal7;
        ptRoom = (DRLG_ROOM*)ptRoom->ptNext;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    DRLG_GetMinAndMaxCoordinatesFromLevel(pArg2, &nLocal8, &nLocal9, &nLocal10, &nLocal11);
    pArg2->tCoords.nBackCornerTileX = nLocal8;
    pArg2->tCoords.nBackCornerTileY = nLocal9;
    pArg2->tCoords.nSizeTileX = nLocal10 - nLocal8;
    pArg2->tCoords.nSizeTileY = nLocal11 - nLocal9;
#line 1987 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B380(&pArg2->tCoords.nBackCornerTileX, &pLocal1->tCoords.nBackCornerTileX, -1), "DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptCourtyard->tCoords, -1)");
}

// 0x0000000140B5E860
static void DRLGMAZE_PlaceAct4Lava(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    if (pArg2->ptDrlg->n890 == 4)
    {
        return;
    }
    DRLG_LEVEL* pLocal1 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)pArg2->ptDrlg, 108);
    DRLG_ROOM* pLocal2 = 0;
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_GetFreeLocationForRoomNorth(pArg2);
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(pLocal2, 3, 852, -1, 1);
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_GetFreeLocationForRoomSouth(pArg2);
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(pLocal2, 1, 855, -1, 1);
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(pLocal2, 1, 856, -1, 0);
    pLocal2 = (DRLG_ROOM*)DRLGMAZE_InitRoomFixedPreset(pLocal2, 1, 856, -1, 0);
    sub_0000000140A2B160(&pLocal2->p00, pLocal1, 1, 0);
    int nLocal3 = pLocal1->tCoords.nBackCornerTileX + pLocal2->tCoords.nSizeTileX * 2 - pLocal2->tCoords.nBackCornerTileX;
    int nLocal4 = pLocal1->tCoords.nBackCornerTileY + pLocal1->tCoords.nSizeTileY - pLocal2->tCoords.nBackCornerTileY;
    DRLGMAZE_ScanReplaceSpecialPreset(pArg2, (Object_140B5D0B0*)((Object_140B5E860_4*)g_0000000145CFA9F8 + (unsigned int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg2->tSeed), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x7E7))), 0);
    DRLGMAZE_FillBlankMazeSpaces(pArg2, 836, pLocal2);
    pLocal2 = (DRLG_ROOM*)pArg2->ptRoomFirst;
    while (pLocal2)
    {
        pLocal2->tCoords.nBackCornerTileX += nLocal3;
        pLocal2->tCoords.nBackCornerTileY += nLocal4;
        pLocal2 = (DRLG_ROOM*)pLocal2->ptNext;
    }
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    DRLG_GetMinAndMaxCoordinatesFromLevel(pArg2, &nLocal5, &nLocal6, &nLocal7, &nLocal8);
    pArg2->tCoords.nBackCornerTileX = nLocal5;
    pArg2->tCoords.nBackCornerTileY = nLocal6;
    pArg2->tCoords.nSizeTileX = nLocal7 - nLocal5;
    pArg2->tCoords.nSizeTileY = nLocal8 - nLocal6;
#line 2052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140A2B380(&pArg2->tCoords.nBackCornerTileX, &pLocal1->tCoords.nBackCornerTileX, -1), "DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptDiabLevel->tCoords, -1)");
}

// 0x0000000140B5EB60
static void DRLGMAZE_PlaceAct5IceStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pArg1->tSeed), 4, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"), 0x826));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)(&((Object_140B5EB60_1*)g_0000000145CFAA80)[nLocal1 + 0]), (Object_140B5D0B0_1*)(&nLocal1));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5EB60_1*)g_0000000145CFAA80 + (nLocal1 + 4)), (Object_140B5D0B0_1*)(&nLocal1));
    DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5EB60_1*)g_0000000145CFAA80 + (nLocal1 + 8)), (Object_140B5D0B0_1*)(&nLocal1));
    switch (pArg1->eLevelId)
    {
    case 115:
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5EB60_1*)g_0000000145CFAA80 + (nLocal1 + 12)), (Object_140B5D0B0_1*)(&nLocal1));
    case 113:
    case 118:
        DRLGMAZE_ScanReplaceSpecialPreset(pArg1, (Object_140B5D0B0*)((Object_140B5EB60_1*)g_0000000145CFAA80 + (nLocal1 + 16)), (Object_140B5D0B0_1*)(&nLocal1));
    }
}

// 0x0000000140B5ECA0
static void DRLGMAZE_RollAct_1_2_3_BasicPresets(DRLG_LEVEL* pArg1)
{
    int nLocal1 = 0;
    switch (pArg1->n1E0)
    {
    case 3:
    {
        nLocal1 = 52;
        break;
    }
    case 4:
    {
        nLocal1 = 108;
        break;
    }
    case 7:
    {
        nLocal1 = 167;
        break;
    }
    case 8:
    {
        nLocal1 = 205;
        break;
    }
    case 10:
    {
        nLocal1 = 257;
        break;
    }
    case 13:
    {
        nLocal1 = 301;
        break;
    }
    case 17:
    {
        nLocal1 = 413;
        break;
    }
    case 22:
    {
        nLocal1 = 753;
        break;
    }
    case 24:
    {
        nLocal1 = 664;
        break;
    }
    case 25:
    {
        nLocal1 = 704;
    }
    }
    if (!nLocal1)
    {
        return;
    }
    if (pArg1->eLevelId == 8)
    {
        return;
    }
    int aLocal9[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14 };
    int nLocal2 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 15);
    int nLocal3 = pArg1->n08 / 5 + 1 > 2 ? pArg1->n08 / 5 + 1 : 2;
    int nLocal4 = pArg1->n08 << 1;
    int nLocal5 = 0;
    for (; nLocal5 < 15; ++nLocal5)
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 15);
        int nLocal7 = sub_0000000140491090((D2SeedStrc*)(&pArg1->tSeed), 15);
        int nLocal8 = aLocal9[nLocal6];
        aLocal9[nLocal6] = aLocal9[nLocal7];
        aLocal9[nLocal7] = nLocal8;
    }
    while (nLocal3 && nLocal4)
    {
        int nLocal10 = nLocal1 + aLocal9[nLocal2];
        int nLocal11 = nLocal1 + aLocal9[nLocal2] + 15;
        if (DRLGMAZE_ReplaceRoomPreset(pArg1, nLocal10, nLocal11, -1, 0))
        {
            --nLocal3;
        }
        --nLocal4;
        ++nLocal2;
        nLocal2 = nLocal2 % 15;
    }
}

// 0x0000000140B5F030
static void sub_0000000140B5F030(DRLG_LEVEL* pArg1, Object_140B5F030* pArg2, int nArg3)
{
    Object_140B5F030* pLocal1 = pArg2;
    if (nArg3 != -1)
    {
        pLocal1->n04 = nArg3;
        return;
    }
    int nLocal2 = pLocal1->p08->n00;
    int nLocal3 = pLocal1->p08->n3C;
    int nLocal4 = 0;
    switch (pArg1->n1E0)
    {
    case 3:
        nLocal4 = 52;
        break;
    case 4:
        nLocal4 = 108;
        break;
    case 7:
        nLocal4 = 167;
        break;
    case 8:
        nLocal4 = 205;
        break;
    case 10:
        nLocal4 = 257;
        break;
    case 13:
        nLocal4 = 301;
        break;
    case 17:
        nLocal4 = 413;
        break;
    case 18:
        nLocal4 = 481;
        break;
    case 22:
        nLocal4 = 753;
        break;
    case 24:
        nLocal4 = 664;
        break;
    case 25:
        nLocal4 = 704;
        break;
    case 28:
        nLocal4 = 836;
        break;
    case 33:
        nLocal4 = 1002;
        break;
    case 34:
        nLocal4 = 0x422;
        break;
    case 35:
        nLocal4 = 0x41C;
    }
    if (nLocal4 != 0 && nLocal2 > nLocal4 && nLocal2 < nLocal4 + 16)
    {
        Object_140B5F030_3* pLocal5 = (*(Object_140B5F030_3 **)&pArg1->p1F0);
        while (pLocal5)
        {
            if (pLocal5->n00 == nLocal2)
                break;
            pLocal5 = pLocal5->p10;
        }
        if (!pLocal5)
        {
            pLocal5 = (Object_140B5F030_3*)sub_0000000140B60B70(sub_0000000141A00380());
            pLocal5->n00 = nLocal2;
            pLocal5->n04 = nLocal3;
            pLocal5->n08 = sub_0000000140491100((D2SeedStrc*)((unsigned char*)&pArg1->tSeed), nLocal3);
            pLocal5->p10 = (*(Object_140B5F030_3 **)&pArg1->p1F0);
            (*(Object_140B5F030_3 **)&pArg1->p1F0) = pLocal5;
        }
        ++pLocal5->n08;
        pLocal5->n08 %= pLocal5->n04;
        pLocal1->n04 = pLocal5->n08;
    }
}

// 0x0000000140B5F310
static void DRLGMAZE_BuildRoomPresetArea(unsigned char nArg1, DRLG_LEVEL* pArg2, DRLG_ROOM* pArg3)
{
    Object_140B5F310* ptInfo = (*(Object_140B5F310 **)&pArg3->p48);
#line 2279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptInfo);
    Object_140B5F310_2* pLocal2 = (Object_140B5F310_2*)((unsigned char*)&pArg3->tCoords);
    void* pLocal3 = sub_0000000140B3D720(nArg1, pArg2, ptInfo->n00, (Object_140B3D720_3*)pLocal2, (unsigned char*)&pArg2->tSeed);
    sub_0000000140B5F030(pArg2, (Object_140B5F030*)pLocal3, ptInfo->n04);
    int nLocal4 = 12;
    int nLocal5 = pLocal2->n08 <= nLocal4 && pLocal2->n0C <= nLocal4 ? 1 : 0;
    void* pLocal6 = sub_0000000140B3DA00(nArg1, pArg2, pLocal3, nullptr, nLocal5 != 0 ? true : false);
    Object_140B5F310_4* pLocal7 = (*(Object_140B5F310_4 **)&pArg3->p00);
    while (pLocal7)
    {
        if (pLocal7->n10 == 1)
            sub_0000000140A2AFC0(pLocal6, pLocal7->p00, pLocal7->n08);
        pLocal7 = pLocal7->p20;
    }
    sub_0000000140A2ACE0(pArg3);
}

// 0x0000000140B5F4C0
static void DRLGMAZE_RollBasicPresets(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = nullptr;
    DRLG_ROOM* pLocal2 = ptDrlgLevel->ptRoomFirst;
    while (pLocal2)
    {
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->ptNext;
        DRLGMAZE_BuildRoomPresetArea(nArg1, ptDrlgLevel, pLocal1);
    }
}

