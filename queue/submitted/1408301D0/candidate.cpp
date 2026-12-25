// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    GT_JOIN_MULTIPLAYER = 2,
};

extern int gfGameRunning;   // 0x0000000149D2BB08
extern int gnGameType;   // 0x0000000149D2BB1C

// 0x00000001408301D0
void sub_00000001408301D0(void* pArg1)
{
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(gnGameType == GT_JOIN_MULTIPLAYER && gfGameRunning);
}
