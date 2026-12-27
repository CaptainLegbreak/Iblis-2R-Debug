// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2InventoryStrc;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_000000014059D2F0();   // 0x000000014059D2F0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int INVENTORYHasItemTest(void*, void*);   // 0x0000000140A6B450

// 0x00000001407B44B0
void sub_00000001407B44B0(void* pArg1)
{
    sub_000000014059D2F0();
    inventory = UNITS_GetInventory(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 63);
    item = (UNIT*)sub_000000014039C750(g_0000000149E8DDF8, 4);
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp"
    D2_ASSERT(INVENTORYHasItemTest(inventory, item));
    int nLocal1 = sub_0000000140A43D20(item);
    int nLocal2 = UnitGetGameY(item);
    int nLocal3 = UnitGetGameX(item);
    int nLocal4 = g_0000000149E8DDF8;
    sub_0000000140481FD0(25, nLocal4, nLocal3, nLocal2, nLocal1);
}
