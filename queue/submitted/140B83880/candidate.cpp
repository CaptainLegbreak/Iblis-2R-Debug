// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B83880;
struct Object_140B83880
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

bool sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B83880
bool sub_0000000140B83880(Object_140B83880* ptGrid, int nArg2, int nArg3)
{
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p18, "ptGrid->gridData");
#line 90 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(ptGrid->p20, "ptGrid->pnOffsets");
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(sub_0000000140B81580(ptGrid, nArg2, nArg3), "GridGetValidXAndY(ptGrid, nX, nY)");
    return true;
}
