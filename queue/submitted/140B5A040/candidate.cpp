// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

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

struct Object_140A2AAD0;
struct Object_140B5A040;
struct D2DrlgLevelStrc;
struct Object_140B5BDD0;
struct Object_140B5C4F0;
struct Object_140B5A040
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                     // 0x1E4
};
struct Object_140A2AAD0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    D2DrlgLevelStrc* ptRoomFirst;       // 0x10
    char _unk0x18[0xC];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x194];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x10];
    int n1E0;                               // 0x1E0
    char _unk0x1E4[0x14];
    int n1F8;                               // 0x1F8
};
struct D2DrlgLevelStrc
{
    char _unk0x00[0x50];
    D2DrlgLevelStrc* p50;               // 0x50
    char _unk0x58[0x10];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x20];
    Object_140B5A040* p98;                  // 0x98
};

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
void sub_00000001409A7A00();   // 0x00000001409A7A00
int sub_00000001409A7A30(void*);   // 0x00000001409A7A30
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2AAD0(Object_140A2AAD0*, int);   // 0x0000000140A2AAD0
void sub_0000000140A2B7F0(void*, void*);   // 0x0000000140A2B7F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5AAD0(void*);   // 0x0000000140B5AAD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(D2DrlgLevelStrc*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5B680(D2DrlgLevelStrc*, int, int, int, int);   // 0x0000000140B5B680
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BDD0(Object_140B5BDD0*, int);   // 0x0000000140B5BDD0
void sub_0000000140B5C030(D2DrlgLevelStrc*);   // 0x0000000140B5C030
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5C360(D2DrlgLevelStrc*);   // 0x0000000140B5C360
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5C4F0(Object_140B5C4F0*, int);   // 0x0000000140B5C4F0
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
void sub_0000000140B5F4C0(unsigned char, D2DrlgLevelStrc*);   // 0x0000000140B5F4C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5A040
void sub_0000000140B5A040(unsigned char nArg1, Object_140A2AAD0* ptDrlgLevel)
{
    if ((ptDrlgLevel->n00 == 1 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 2353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_FAIL("ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
        sub_00000001409AC000();
        exit(-1);
    }
    D2DrlgLevelStrc* ptRoom = (D2DrlgLevelStrc*)sub_0000000140A2AAD0(ptDrlgLevel, 2);
    sub_0000000140B5AAD0(ptRoom);
    ptRoom->n68 = (ptDrlgLevel->n2C - ptRoom->n70) / 2 + ptDrlgLevel->n24;
    ptRoom->n6C = (ptDrlgLevel->n30 - ptRoom->n74) / 2 + ptDrlgLevel->n28;
    sub_0000000140A2B7F0(ptDrlgLevel, ptRoom);
    int nLocal1;
    switch (ptDrlgLevel->n1E0)
    {
    case 3:
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CaveStuff(ptDrlgLevel);
        break;
    case 4:
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CryptStuff(ptDrlgLevel);
        break;
    case 7:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        break;
    case 8:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1JailStuff(ptDrlgLevel);
        break;
    case 10:
        sub_0000000140B5C4F0((Object_140B5C4F0*)ptDrlgLevel, ptDrlgLevel->n1F8 == 34 ? 1 : 0);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct1CatacombsStuff(ptDrlgLevel);
        break;
    case 13:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(ptDrlgLevel);
        break;
    case 14:
    case 15:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        break;
    case 17:
        if (ptDrlgLevel->n1F8 == 61)
            sub_0000000140B5AF30(ptRoom, 480, -1, 0);
        else
        {
            DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
            sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
            DRLGMAZE_PlaceAct2TombStuff(ptDrlgLevel);
        }
        break;
    case 18:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct2LairStuff(ptDrlgLevel);
        break;
    case 19:
        sub_0000000140B5C860(ptDrlgLevel);
        sub_0000000140B5DF00(ptDrlgLevel);
        break;
    case 23:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        break;
    case 22:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct3MephistoStuff(ptDrlgLevel);
        break;
    case 24:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        sub_0000000140B5DF70(ptDrlgLevel);
        break;
    case 25:
        if (ptDrlgLevel->n1F8 == 92)
        {
            sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 5);
            ptRoom = (D2DrlgLevelStrc*)sub_0000000140B5B680((D2DrlgLevelStrc*)ptDrlgLevel, 709, 735, -1, 0);
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (D2DrlgLevelStrc*)sub_0000000140B5B680((D2DrlgLevelStrc*)ptDrlgLevel, 710, 736, -1, 0);
#line 2465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (D2DrlgLevelStrc*)sub_0000000140B5B680((D2DrlgLevelStrc*)ptDrlgLevel, 713, 737, -1, 0);
#line 2467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
            ptRoom = (D2DrlgLevelStrc*)sub_0000000140B5B680((D2DrlgLevelStrc*)ptDrlgLevel, 714, 738, -1, 0);
#line 2469 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            BC_VERIFY(ptRoom);
        }
        else
            sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        sub_0000000140B5E010(ptDrlgLevel);
        break;
    case 28:
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        break;
    case 33:
        switch (ptDrlgLevel->n1F8)
        {
        case 114:
#line 2490 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT(ptDrlgLevel->ptRoomFirst);
            nLocal1 = sub_0000000140491090(&ptRoom->p98->n1E4, 2) ? 0x40E : 0x40F;
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, nLocal1, -1, 0);
            break;
        case 116:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x410, -1, 0);
            break;
        case 119:
            sub_0000000140B5AF30(ptDrlgLevel->ptRoomFirst, 0x411, -1, 0);
            break;
        default:
            sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
            sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
            DRLGMAZE_PlaceAct5IceStuff(ptDrlgLevel);
        }
        break;
    case 32:
        sub_0000000140B5BDD0((Object_140B5BDD0*)ptDrlgLevel, 2);
        DRLGMAZE_PlaceAct5TempleStuff(ptDrlgLevel);
        break;
    case 34:
        DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(ptDrlgLevel);
        sub_0000000140B5C030((D2DrlgLevelStrc*)ptDrlgLevel);
        DRLGMAZE_PlaceAct5BaalStuff(ptDrlgLevel);
        break;
    case 35:
        sub_0000000140B5C360((D2DrlgLevelStrc*)ptDrlgLevel);
        break;
    default:
#line 2527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_ASSERT_MESSAGE(0, "MazeLevelGenerate() - Some really bad voodoo here!");
        exit(-1);
    }
    switch (ptDrlgLevel->n1F8)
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
    if (g_0000000149E90C4C == ptDrlgLevel->n1F8 && g_0000000149E90C49)
    {
        int nLocal2 = sub_00000001409A7A30(ptDrlgLevel->p1C8);
        int nLocal3 = nLocal2 != 0 ? g_0000000149E90C40 : g_0000000149E90C44;
        if (nLocal3 != 0)
        {
            D2DrlgLevelStrc* pLocal4 = ptDrlgLevel->ptRoomFirst;
            while (pLocal4)
            {
                if (pLocal4 != ptDrlgLevel->ptRoomFirst && sub_0000000140B5AEA0(pLocal4))
                {
                    g_0000000149E90C48 = 1;
                    sub_0000000140B5AF30(pLocal4, nLocal3, g_00000001499960DC, 0);
                    break;
                }
                pLocal4 = pLocal4->p50;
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
    sub_0000000140B5F4C0(nArg1, (D2DrlgLevelStrc*)ptDrlgLevel);
}
