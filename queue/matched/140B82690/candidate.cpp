// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B82690;
struct Object_140B82690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x8];
    Object_140B82690* p10;                  // 0x10
};

bool sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0

// 0x0000000140B82690
void sub_0000000140B82690(void* ptGrid, Object_140B82690* ptVertex, void* pArg3)
{
#line 328 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptGrid);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgGrid.cpp"
    D2_HALT_ASSERT(ptVertex);
    Object_140B82690* pLocal1 = ptVertex;
    while (pLocal1)
    {
        int nLocal2 = pLocal1->n00;
        int nLocal3 = pLocal1->n04;
        pLocal1 = pLocal1->p10;
        if (!sub_0000000140B81580(ptGrid, nLocal2, nLocal3))
            continue;
        sub_0000000140B815D0(ptGrid, nLocal2, nLocal3, pArg3, 0);
    }
}
