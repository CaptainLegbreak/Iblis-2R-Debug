// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

bool sub_00000001408B7C80(D2AssertSite*, const char*, ...);   // 0x00000001408B7C80
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))


extern int g_00000001499960DC;   // 0x00000001499960DC
extern int g_0000000149E90C40;   // 0x0000000149E90C40
extern int g_0000000149E90C44;   // 0x0000000149E90C44
extern unsigned char g_0000000149E90C48;   // 0x0000000149E90C48
extern bool g_0000000149E90C49;   // 0x0000000149E90C49
extern int g_0000000149E90C4C;   // 0x0000000149E90C4C
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7420(void*);   // 0x00000001409A7420
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2AAD0(DRLG_LEVEL*, int);   // 0x0000000140A2AAD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5AAD0(void*);   // 0x0000000140B5AAD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(DRLG_ROOM*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B680(DRLG_LEVEL*, int, int, int, int);   // 0x0000000140B5B680
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BDD0(DRLG_LEVEL*, int);   // 0x0000000140B5BDD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5C030(DRLG_LEVEL*);   // 0x0000000140B5C030
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5C360(DRLG_LEVEL*);   // 0x0000000140B5C360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5C4F0(DRLG_LEVEL*, int);   // 0x0000000140B5C4F0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(void*);   // 0x0000000140B5C6C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5C860(void*);   // 0x0000000140B5C860
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct1CaveStuff(void*);   // 0x0000000140B5D1A0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct1CryptStuff(void*);   // 0x0000000140B5D2F0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct1JailStuff(void*);   // 0x0000000140B5D430
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct1CatacombsStuff(void*);   // 0x0000000140B5D580
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(void*);   // 0x0000000140B5D620
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct2TombStuff(void*);   // 0x0000000140B5DA40
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct2LairStuff(void*);   // 0x0000000140B5DE00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5DF00(void*);   // 0x0000000140B5DF00
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5DF70(void*);   // 0x0000000140B5DF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5E010(void*);   // 0x0000000140B5E010
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct3MephistoStuff(void*);   // 0x0000000140B5E0B0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct5TempleStuff(void*);   // 0x0000000140B5E1C0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct5BaalStuff(void*);   // 0x0000000140B5E2A0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct1Barracks(unsigned char, void*);   // 0x0000000140B5E340
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct4Lava(unsigned char, void*);   // 0x0000000140B5E860
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_PlaceAct5IceStuff(void*);   // 0x0000000140B5EB60
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_RollAct_1_2_3_BasicPresets(void*);   // 0x0000000140B5ECA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5F4C0(unsigned char, DRLG_LEVEL*);   // 0x0000000140B5F4C0
// iblis: differs the types here are placeholders, and the code is the same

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
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CaveStuff(ptDrlgLevel);
        break;
    case 4:
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CryptStuff(ptDrlgLevel);
        break;
    case 7:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        break;
    case 8:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1JailStuff(ptDrlgLevel);
        break;
    case 10:
        sub_0000000140B5C4F0((DRLG_LEVEL*)ptDrlgLevel, ptDrlgLevel->eLevelId == 34 ? 1 : 0);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CatacombsStuff(ptDrlgLevel);
        break;
    case 13:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(ptDrlgLevel);
        break;
    case 14:
    case 15:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        break;
    case 17:
        if (ptDrlgLevel->eLevelId == 61)
            sub_0000000140B5AF30(ptRoom, 480, -1, 0);
        else
        {
            DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
            sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
            DRLGMAZE_PlaceAct2TombStuff(ptDrlgLevel);
        }
        break;
    case 18:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct2LairStuff(ptDrlgLevel);
        break;
    case 19:
        sub_0000000140B5C860(ptDrlgLevel);
        sub_0000000140B5DF00(ptDrlgLevel);
        break;
    case 23:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        break;
    case 22:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct3MephistoStuff(ptDrlgLevel);
        break;
    case 24:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        sub_0000000140B5DF70(ptDrlgLevel);
        break;
    case 25:
        if (ptDrlgLevel->eLevelId == 92)
        {
            sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 5);
            ptRoom = (DRLG_ROOM*)sub_0000000140B5B680((DRLG_LEVEL*)ptDrlgLevel, 709, 735, -1, 0);
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)sub_0000000140B5B680((DRLG_LEVEL*)ptDrlgLevel, 710, 736, -1, 0);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)sub_0000000140B5B680((DRLG_LEVEL*)ptDrlgLevel, 713, 737, -1, 0);
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (DRLG_ROOM*)sub_0000000140B5B680((DRLG_LEVEL*)ptDrlgLevel, 714, 738, -1, 0);
#line 2469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
        }
        else
            sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        sub_0000000140B5E010(ptDrlgLevel);
        break;
    case 28:
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        break;
    case 33:
        switch (ptDrlgLevel->eLevelId)
        {
        case 114:
#line 2490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT(ptDrlgLevel->ptRoomFirst);
            nLocal1 = sub_0000000140491090(&ptRoom->ptDrlgLevel->tSeed, 2) ? 0x40E : 0x40F;
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, nLocal1, -1, 0);
            break;
        case 116:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x410, -1, 0);
            break;
        case 119:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x411, -1, 0);
            break;
        default:
            sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
            sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
            DRLGMAZE_PlaceAct5IceStuff(ptDrlgLevel);
        }
        break;
    case 32:
        sub_0000000140B5BDD0((DRLG_LEVEL*)ptDrlgLevel, 2);
        DRLGMAZE_PlaceAct5TempleStuff(ptDrlgLevel);
        break;
    case 34:
        DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
        sub_0000000140B5C030((DRLG_LEVEL*)ptDrlgLevel);
        DRLGMAZE_PlaceAct5BaalStuff(ptDrlgLevel);
        break;
    case 35:
        sub_0000000140B5C360((DRLG_LEVEL*)ptDrlgLevel);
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
        int nLocal2 = sub_00000001409A7A30(ptDrlgLevel->ptDrlg);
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
    sub_0000000140B5F4C0(nArg1, (DRLG_LEVEL*)ptDrlgLevel);
}
