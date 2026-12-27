// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2HaltAssert.h"

struct Object_140B827B0;
struct Object_140B827B0_1;
struct Object_140B827B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_140B827B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};


// 0x0000000140B827B0
void* sub_0000000140B827B0(Object_140B827B0* pArg1, Object_140B827B0_1* pArg2)
{
#line 471 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n08 == pArg2->n08, "ptGridDest->nSizeX == ptGridSrc->nSizeX");
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n0C == pArg2->n0C, "ptGridDest->nSizeY == ptGridSrc->nSizeY");
#line 473 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n10 & 1, "ptGridSrc->dwFlags & GRID_PREALLOC_MASK");
#line 474 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n10 & 1, "ptGridDest->dwFlags & GRID_PREALLOC_MASK");
    int nLocal1 = (int)((long long)(pArg2->n08 * pArg2->n0C) << 3);
    return memcpy(pArg1->p18, pArg2->p18, nLocal1);
}
