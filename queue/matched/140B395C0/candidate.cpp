// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B395C0;
struct Object_140B395C0_1;
struct Object_140B395C0_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_140B395C0
{
    DRLG_ROOM* p00;                  // 0x00
    Object_140B395C0* p08;                  // 0x08
    char _unk0x10[0x10];
    Object_140B395C0_1* p20;                // 0x20
};

void* sub_00000001409AD400(unsigned char, DRLG_ROOM*);   // 0x00000001409AD400
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B395C0
void* sub_0000000140B395C0(unsigned char nArg1, DRLG_ROOM* pArg2, int nArg3, int* pArg4, Object_140B395C0_1** pArg5)
{
    sub_00000001409AD400(nArg1, pArg2);
    DRLG_ROOM* pLocal1 = pArg2;
    Object_140B395C0* pLocal2 = (*(Object_140B395C0 **)&pLocal1->ptWarps);
    while (pLocal2 && pLocal2->p20->n2C != nArg3)
    {
        pLocal2 = pLocal2->p08;
    }
    if (pLocal2)
    {
        DRLG_ROOM* pLocal3 = pLocal2->p00;
        Object_140B395C0* ptWarpDest = (*(Object_140B395C0 **)&pLocal3->ptWarps);
        while (ptWarpDest && ptWarpDest->p00 != pLocal1)
        {
            ptWarpDest = ptWarpDest->p08;
        }
#line 38 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
        D2_HALT_ASSERT(ptWarpDest);
        if (ptWarpDest)
        {
            *pArg4 = ptWarpDest->p20->n2C;
            *pArg5 = ptWarpDest->p20;
            if (!(*(void **)&pLocal3->hRoom))
                sub_00000001409AD400(nArg1, pLocal3);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
            D2_HALT_ASSERT_TEXT(*(void **)&pLocal3->hRoom, "ptRoomDest->hRoom");
            return (*(void **)&pLocal3->hRoom);
        }
    }
    return nullptr;
}
