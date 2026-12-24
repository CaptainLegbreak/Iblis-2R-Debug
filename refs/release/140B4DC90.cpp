// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403E17A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Reads the pointer at +0x58 of the object held at +0xA8, asserting that object exists. Written from the
// disassembly.
#include "D2Assert.h"

struct sub_0000000140B4DC90_Inner
{
    char _unk0x00[0x58];
    void* p58;                                       // +0x58
};

struct sub_0000000140B4DC90_Outer
{
    char _unk0x00[0xA8];
    sub_0000000140B4DC90_Inner* ptLogicalRoomInfo;              // +0xA8
};

// 0x0000000140B4DC90
void* sub_0000000140B4DC90(sub_0000000140B4DC90_Outer* pOuter)
{
    sub_0000000140B4DC90_Inner* ptLogicalRoomInfo = pOuter->ptLogicalRoomInfo;
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_ASSERT(ptLogicalRoomInfo);
    return ptLogicalRoomInfo->p58;
}
