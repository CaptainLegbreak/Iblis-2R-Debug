// The int at +0x20, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000143EAE510_Object
{
    char _unk0x00[0x20];
    int n20;                                    // +0x20
};

// 0x0000000143EAE510
int sub_0000000143EAE510(sub_0000000143EAE510_Object* pObject)
{
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(BC_VERIFY: hTile);
    return pObject->n20;
}
