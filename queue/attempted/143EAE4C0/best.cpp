// The int at +0xC, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000143EAE4C0_Object
{
    char _unk0x00[0xC];
    int nC;                                    // +0xC
};

// 0x0000000143EAE4C0
int sub_0000000143EAE4C0(sub_0000000143EAE4C0_Object* pObject)
{
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\TileLib.cpp"
    D2_ASSERT(BC_VERIFY: hTile);
    return pObject->nC;
}
