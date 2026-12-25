// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0x220];
    unsigned char n220;                     // 0x220
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0

// 0x00000001409FD7D0
void* sub_00000001409FD7D0(UNIT* pArg1)
{
    D2PlayerDataStrc* playerInfo = UnitGetPlayerInfo(pArg1);
#line 2278 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(playerInfo);
    if (!playerInfo)
        return nullptr;
    return &playerInfo->n220;
}
