// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2R/Drlg.h"

struct Object_140B5D0B0;
struct Object_140B5D0B0_1;
struct Object_140B5D1A0_1;
struct Object_140B5D1A0_1
{
    long long _unk0x00[2];
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void DRLGMAZE_ScanReplaceSpecialPreset(void*, Object_140B5D0B0*, Object_140B5D0B0_1*);   // 0x0000000140B5D0B0

extern Object_140B5D1A0_1 g_0000000145CF9A10[];   // 0x0000000145CF9A10

// 0x0000000140B5D1A0
void DRLGMAZE_PlaceAct1CaveStuff(DRLG_LEVEL* pArg1)
{
    int nLocal1 = (int)(long long)sub_0000000140490FC0(&pArg1->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 0x500);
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
