// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_1409ACD20;
struct Object_1409ACD20_1;
struct Object_1409ACD20_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409ACD20
{
    char _unk0x00[0x98];
    Object_1409ACD20_1* p98;                // 0x98
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409ADEA0(unsigned char, DRLG_ROOM*, unsigned char);   // 0x00000001409ADEA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409ACD20
void sub_00000001409ACD20(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACD20* pArg6)
{
    void* ptDrlg = pArg2;
#line 481 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* pLocal2 = sub_00000001409A68D0(nArg1, ptDrlg, nArg3);
    Object_1409ACD20* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    DRLG_ROOM* ptRoom = (DRLG_ROOM*)sub_00000001409A70A0(nArg1, nArg4, nArg5, ptDrlg, pLocal3, pLocal2);
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->an28[1])
        return;
    sub_00000001409ADEA0(nArg1, ptRoom, 1);
}
