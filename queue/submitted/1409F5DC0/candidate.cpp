// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    char _unk0x00[0x100];
    void* pMsgFirst;                    // 0x100
};

void* sub_00000001409D46E0();   // 0x00000001409D46E0
void sub_00000001409D5230(void*);   // 0x00000001409D5230
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409F5DC0
void sub_00000001409F5DC0(UNIT* hUnit)
{
#line 1394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit->pMsgFirst)
        sub_00000001409D5230(hUnit);
    hUnit->pMsgFirst = sub_00000001409D46E0();
}
