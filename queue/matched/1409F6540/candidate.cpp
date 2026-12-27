// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x100];
    void* pMsgFirst;                    // 0x100
};

void sub_00000001409D49C0(void*, void*);   // 0x00000001409D49C0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409F6540
void sub_00000001409F6540(UNIT* hUnit, void* pArg2, int nArg3)
{
#line 1512 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    sub_00000001409D49C0(hUnit->pMsgFirst, pArg2);
    sub_00000001409F65C0(hUnit, nArg3);
}
