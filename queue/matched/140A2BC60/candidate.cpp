// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140A2BC60;
struct Object_140A2BC60
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_140A2BC60* p20;                  // 0x20
};

void sub_0000000140A2D3C0(void*, void*);   // 0x0000000140A2D3C0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A2BC60
void sub_0000000140A2BC60(Object_140A2BC60** ptRoomA, void* ptRoomB)
{
#line 269 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomA);
#line 270 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptRoomB);
    Object_140A2BC60* pLocal1 = *ptRoomA;
    Object_140A2BC60* ptNext = (*ptRoomA)->p20;
    if (pLocal1->n10 == 1 && pLocal1->p00 == ptRoomB)
    {
        *ptRoomA = ptNext;
        ptNext = pLocal1;
    }
    else
    {
        while (ptNext)
        {
            if (ptNext->n10 == 1 && ptNext->p00 == ptRoomB)
                break;
            pLocal1 = ptNext;
            ptNext = ptNext->p20;
        }
        if (!ptNext)
            return;
        pLocal1->p20 = ptNext->p20;
    }
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptNext);
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140A2D3C0(pLocal3, ptNext);
}
