// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30

// 0x0000000140A724E0
int sub_0000000140A724E0(UNIT* hInvList)
{
#line 5388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(hInvList);
    if (!hInvList)
        return 0;
    UNIT* hItem = hInvList;
#line 5394 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (UnitGetType(hItem) != 4)
        return 0;
    return UnitGetIdEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 0x1518);
}
