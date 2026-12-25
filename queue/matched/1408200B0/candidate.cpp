// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    EPETTYPE_BINDDEMON = 21,
    EPETTYPE_DEMON = 20,
};
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int RosterPetsCountOfType(void*, int, unsigned char);   // 0x0000000140510FF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408200B0
void sub_00000001408200B0(void* pArg1)
{
    UNIT* player = UnitGetControl(sub_0000000140367E00());
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_BINDDEMON, false) == 0);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessWarlockBVT.cpp"
    D2_ASSERT(RosterPetsCountOfType(player, EPETTYPE_DEMON, false) == 1);
}
