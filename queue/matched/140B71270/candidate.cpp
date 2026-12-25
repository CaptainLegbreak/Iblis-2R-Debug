// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B71270;
struct Object_140B71270_1;
struct Object_140B71270_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x2C];
    char c5C;                               // 0x5C
};
struct Object_140B71270
{
    char _unk0x00[0x20];
    Object_140B71270_1* ptDef;              // 0x20
};

void* sub_00000001409AFAC0(unsigned char, int, unsigned char);   // 0x00000001409AFAC0
bool sub_0000000140B71240(int);   // 0x0000000140B71240

// 0x0000000140B71270
void sub_0000000140B71270(unsigned char nArg1, Object_140B71270* ptWarp, int nArg3)
{
#line 678 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_ASSERT(ptWarp);
#line 679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
    D2_ASSERT(ptWarp->ptDef);
    if (ptWarp->ptDef->c5C != 98)
    {
        char cLocal1 = sub_0000000140B71240(nArg3);
        if (ptWarp->ptDef->c5C != cLocal1)
            ptWarp->ptDef = (Object_140B71270_1*)sub_00000001409AFAC0(nArg1, ptWarp->ptDef->n2C, cLocal1);
    }
}
