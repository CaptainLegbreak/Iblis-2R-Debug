// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_ITEM = 4,
};
struct Object_140A3EF00;
struct UNIT;
struct Object_140A3EF00
{
    int n00;                                // 0x00
    char _unk0x04[0x10];
    int n14;                                // 0x14
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F4CE0(void*, void*);   // 0x00000001409F4CE0
void sub_0000000140A3F3F0(void*, unsigned char);   // 0x0000000140A3F3F0
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0
void* sub_0000000140A5F3F0(void*);   // 0x0000000140A5F3F0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A3EF00
void sub_0000000140A3EF00(UNIT* hItem)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    Object_140A3EF00* pLocal1 = (Object_140A3EF00*)sub_0000000140A5F3F0(sub_0000000141A00380());
    pLocal1->n00 = 0xD2D2D2D2;
    pLocal1->n14 = -1;
    sub_00000001409F4CE0(hItem, pLocal1);
    sub_0000000140A43DE0(hItem, 255);
    sub_0000000140A3F3F0(hItem, 0);
}
