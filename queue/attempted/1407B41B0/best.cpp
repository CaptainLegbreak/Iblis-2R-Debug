// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DDE0
extern UNIT* item;   // 0x0000000149E8DDE8
extern int g_0000000149E8DDF8;   // 0x0000000149E8DDF8
extern D2InventoryStrc* inventory;   // 0x0000000149E8DE08
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140481F00(unsigned char, int, int);   // 0x0000000140481F00
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_000000014059D2F0();   // 0x000000014059D2F0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001407B41B0
void sub_00000001407B41B0(void* pArg1)
{
    sub_000000014059D2F0();
    player = UnitGetControl(sub_0000000140367E00());
    inventory = UnitGetInventoryEx(player, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 489);
    item = (UNIT*)sub_0000000140A6C8B0(inventory, 4);
    g_0000000149E8DDF8 = UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 491);
    sub_0000000140481F00(28, UnitGetIdEx(item, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessGameSystemsBVT.cpp", 493), 4);
}
