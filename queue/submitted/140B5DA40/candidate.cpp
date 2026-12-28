// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE2F0(D2AssertSite*, const char*, ...);   // 0x00000001403AE2F0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE2F0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5DA40_1;
struct Object_140B5DA40_2;
struct Object_140B5DA40_3;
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

extern char g_0000000145CFA0C0[];   // 0x0000000145CFA0C0
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5DA40
void DRLGMAZE_PlaceAct2TombStuff(DRLG_LEVEL* pArg1)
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
