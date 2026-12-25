// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F65C0;
struct Object_1409F65C0
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
};

void sub_00000001409D49C0(void*, void*);   // 0x00000001409D49C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F65C0(Object_1409F65C0*, int);   // 0x00000001409F65C0

// 0x00000001409F6540
void sub_00000001409F6540(Object_1409F65C0* hUnit, void* pArg2, int nArg3)
{
#line 1512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    sub_00000001409D49C0(hUnit->p100, pArg2);
    sub_00000001409F65C0(hUnit, nArg3);
}
