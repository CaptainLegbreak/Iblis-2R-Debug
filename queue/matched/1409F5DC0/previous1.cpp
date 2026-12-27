// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F5DC0;
struct Object_1409F5DC0
{
    char _unk0x00[0x100];
    void* p100;                             // 0x100
};

void* sub_00000001409D46E0();   // 0x00000001409D46E0
void sub_00000001409D5230(void*);   // 0x00000001409D5230
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409F5DC0
void sub_00000001409F5DC0(Object_1409F5DC0* hUnit)
{
#line 1394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (hUnit->p100)
        sub_00000001409D5230(hUnit);
    hUnit->p100 = sub_00000001409D46E0();
}
