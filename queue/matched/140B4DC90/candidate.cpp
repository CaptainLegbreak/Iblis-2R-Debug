// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B4DC90;
struct Object_140B4DC90_1;
struct Object_140B4DC90_1
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};
struct Object_140B4DC90
{
    char _unk0x00[0xB0];
    Object_140B4DC90_1* pB0;                // 0xB0
};

// 0x0000000140B4DC90
void* sub_0000000140B4DC90(Object_140B4DC90* pArg1)
{
    Object_140B4DC90* pLocal1 = pArg1;
    Object_140B4DC90_1* ptLogicalRoomInfo = pLocal1->pB0;
#line 775 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgLogic.cpp"
    D2_ASSERT(ptLogicalRoomInfo);
    return ptLogicalRoomInfo->p58;
}
