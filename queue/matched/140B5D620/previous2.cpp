// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DrlgLevelStrc;
struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D620;
struct Object_140B5D620_1;
struct Object_140B5D620
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                           // 0x1F8
};
struct Object_140B5D620_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CF9F30[];   // 0x0000000145CF9F30
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
void* sub_0000000140B5CEB0(D2DrlgLevelStrc*);   // 0x0000000140B5CEB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5CFB0(D2DrlgLevelStrc*);   // 0x0000000140B5CFB0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0
extern "C" void exit(int);

// 0x0000000140B5D620
void DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(Object_140B5D620* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    int nLocal3 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x5C4) ? 3 : 1;
    int nLocal4 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x5C5);
    switch (pArg1->n1F8)
    {
    case 47:
    {
        pLocal1 = sub_0000000140B5CEB0((D2DrlgLevelStrc*)pArg1);
        if (!pLocal1)
        {
            sub_00000001409A7A00();
#line 1485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptLink");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal2 = sub_0000000140B5BBD0(pLocal1, 1, 1);
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 1, 1);
        pLocal2 = sub_0000000140B5BAB0(pLocal2, 0, 333, 0, 1);
        if (!pLocal2)
        {
            sub_00000001409A7A00();
#line 1491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptTemp");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal1 = sub_0000000140B5CFB0((D2DrlgLevelStrc*)pArg1);
        if (!pLocal1)
        {
            sub_00000001409A7A00();
#line 1496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptLink");
            sub_00000001409AC000();
            exit(-1);
        }
        pLocal2 = sub_0000000140B5BBD0(pLocal1, 2, 1);
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 2, 1);
        pLocal2 = sub_0000000140B5BAB0(pLocal2, nLocal3, 336, 0, 1);
        pLocal2 = sub_0000000140B5BBD0(pLocal2, nLocal3, 0);
        if (!pLocal2)
        {
            sub_00000001409A7A00();
#line 1503 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_ASSERT_FAIL("ptTemp");
            sub_00000001409AC000();
            exit(-1);
        }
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
