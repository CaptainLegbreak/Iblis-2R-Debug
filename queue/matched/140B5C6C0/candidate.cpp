// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


extern char g_0000000145CF99E0[];   // 0x0000000145CF99E0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(DRLG_ROOM*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5C6C0
void DRLGMAZE_PlaceAct2TombPrev_Act5BaalPrev(DRLG_LEVEL* ptDrlgLevel)
{
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&ptDrlgLevel->tSeed, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 974);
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
