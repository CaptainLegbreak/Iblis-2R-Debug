// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B82B60;
struct Object_140B82B60
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int* p20;                               // 0x20
};

void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B82B60
void sub_0000000140B82B60(Object_140B82B60* ptGrid, void* pArg2, int nArg3, int nArg4)
{
#line 551 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 > 0, "nSizeX > 0");
#line 552 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 > 0, "nSizeY > 0");
#line 553 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
    ptGrid->n08 = nArg3;
    ptGrid->n0C = nArg4;
    ptGrid->p18 = pArg2;
    void* pLocal1 = sub_0000000141A00380();
    ptGrid->p20 = (int*)sub_00000001409A9CD0(pLocal1, (void*)(long long)nArg4);
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nArg4; ++nLocal3)
    {
        ptGrid->p20[nLocal3] = nLocal2;
        nLocal2 += nArg3;
    }
    ptGrid->n10 = 1;
}
