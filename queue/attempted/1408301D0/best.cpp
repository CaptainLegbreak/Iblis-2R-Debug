// Online BVT check: asserts that the BVT mode global 0x142A233F4 is 2 and that 0x142A233C4 is set. Written from the
// disassembly.
#include "D2Assert.h"

extern int g_0000000149D2BB1C;   // 0x0000000149D2BB1C
extern int g_0000000149D2BB08;   // 0x0000000149D2BB08

// 0x00000001408301D0
void sub_00000001408301D0(void* pUnused)
{
#line 239 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessOnlineBVT.cpp"
    D2_ASSERT(gnGameType == GT_JOIN_MULTIPLAYER && gfGameRunning);
}
