// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2HaltAssert.h"

struct Object_140B830A0;
struct Object_140B830A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};


// 0x0000000140B830A0
void sub_0000000140B830A0(Object_140B830A0* ptGrid, int nArg2, int nArg3, void* pArg4, int* pArg5)
{
#line 520 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 > 0, "nSizeX > 0");
#line 521 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nSizeY > 0");
#line 522 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = nArg2;
    ptGrid->n0C = nArg3;
    int nLocal1 = nArg2 * nArg3;
#line 528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nLocal1 <= 0x400, "nBufferSize <= MAX_GRID_VALS");
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 <= 256, "nSizeY <= MAX_GRID_NOFFSETS");
    ptGrid->p18 = pArg4;
    memset(ptGrid->p18, 0, (long long)nLocal1 << 3);
    ptGrid->p20 = pArg5;
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        ptGrid->p20[nLocal3] = nLocal2;
        nLocal2 += nArg2;
    }
    ptGrid->n10 = 0;
}
