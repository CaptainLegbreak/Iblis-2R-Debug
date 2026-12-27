// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D620_1;
struct Object_140B5D620_1
{
    long long _unk0x00[2];
};

extern char g_0000000145CF9F30[];   // 0x0000000145CF9F30
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0
void* sub_0000000140B5CEB0(DRLG_LEVEL*);   // 0x0000000140B5CEB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5CFB0(DRLG_LEVEL*);   // 0x0000000140B5CFB0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

// 0x0000000140B5D620
void DRLGMAZE_ScanReplaceSpecialAct2SewersPresets(DRLG_LEVEL* pArg1)
{
    void* ptLink = 0;
    void* ptTemp = 0;
    int nLocal3 = (int)(long long)sub_0000000140490FC0(&pArg1->tSeed, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x5C4) ? 3 : 1;
    int nLocal4 = (int)(long long)sub_0000000140490FC0(&pArg1->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x5C5);
    switch (pArg1->eLevelId)
    {
    case 47:
    {
        ptLink = sub_0000000140B5CEB0((DRLG_LEVEL*)pArg1);
#line 1485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptLink);
        ptTemp = sub_0000000140B5BBD0(ptLink, 1, 1);
        ptTemp = sub_0000000140B5BBD0(ptTemp, 1, 1);
        ptTemp = sub_0000000140B5BAB0(ptTemp, 0, 333, 0, 1);
#line 1491 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptTemp);
        ptLink = sub_0000000140B5CFB0((DRLG_LEVEL*)pArg1);
#line 1496 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
        D2_HALT_ASSERT(ptLink);
        ptTemp = sub_0000000140B5BBD0(ptLink, 2, 1);
        ptTemp = sub_0000000140B5BBD0(ptTemp, 2, 1);
        ptTemp = sub_0000000140B5BAB0(ptTemp, nLocal3, 336, 0, 1);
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
