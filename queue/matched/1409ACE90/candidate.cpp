// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_1409ACE90;
struct Object_1409ACE90_1;
struct Object_1409AE190;
struct Object_1409ACE90_1
{
    char _unk0x00[0x1F8];
    int n1F8;                               // 0x1F8
};
struct Object_1409ACE90
{
    char _unk0x00[0x98];
    Object_1409ACE90_1* p98;                // 0x98
};

void* sub_00000001409A68D0(unsigned char, void*, int);   // 0x00000001409A68D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409A70A0(unsigned char, int, int, void*, void*, void*);   // 0x00000001409A70A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AE190(unsigned char, Object_1409AE190*, unsigned char);   // 0x00000001409AE190

// 0x00000001409ACE90
void sub_00000001409ACE90(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, int nArg5, Object_1409ACE90* pArg6)
{
    void* ptDrlg = pArg2;
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    void* ptDrlgLevel = sub_00000001409A68D0(nArg1, ptDrlg, nArg3);
#line 517 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    Object_1409ACE90* pLocal3 = pArg6;
    if (pLocal3 && pLocal3->p98->n1F8 != nArg3)
        pLocal3 = nullptr;
    Object_1409AE190* ptRoom = (Object_1409AE190*)sub_00000001409A70A0(nArg1, nArg4, nArg5, ptDrlg, pLocal3, ptDrlgLevel);
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (!ptRoom)
        return;
    sub_00000001409AE190(nArg1, ptRoom, 1);
}
