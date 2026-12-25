// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_0000000140756110(int, int, int);   // 0x0000000140756110
// iblis: differs its result is used here
bool UnitsAreWithinRangeOfHavingLeapt(void*, void*);   // 0x0000000140801EF0
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140AE5EE0(void*, int, int);   // 0x0000000140AE5EE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140805B00
void sub_0000000140805B00(void* pArg1)
{
    UNIT* player = UnitGetControl(sub_0000000140367E00());
    void* enemy = sub_0000000140AE5EE0(UnitGetRoom(player), 1, 5);
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessBarbarianBVT.cpp"
    D2_ASSERT(!UnitsAreWithinRangeOfHavingLeapt(player, enemy));
    sub_0000000140756110(1, 5, 1);
}
