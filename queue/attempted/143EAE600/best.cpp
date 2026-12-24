// The int at +0x8, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000143EAE600_Object
{
    char _unk0x00[0x8];
    int n8;                                    // +0x8
};

// 0x0000000143EAE600
int sub_0000000143EAE600(sub_0000000143EAE600_Object* pObject)
{
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(BC_VERIFY: hTile);
    return pObject->n8;
}
