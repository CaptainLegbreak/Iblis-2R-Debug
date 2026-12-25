// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void PLAYERLIST_AllocPlayerList(void*, void*, void*);   // 0x0000000140D88AC0
void sub_0000000140D88D10(void*, void*, void*, int, int);   // 0x0000000140D88D10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F2FBF0
int sub_0000000140F2FBF0(void* pArg1, UNIT* hPlayer, void* pArg3)
{
#line 20 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Friendly.cpp"
    D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
    PLAYERLIST_AllocPlayerList(pArg1, hPlayer, pArg3);
    sub_0000000140D88D10(pArg1, hPlayer, pArg3, 8, 0);
    return 1;
}
