// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB6940;
struct Object_143EB6940
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void* sub_0000000143EB79D0(void*, void*);   // 0x0000000143EB79D0

// 0x0000000143EB6940
void* sub_0000000143EB6940(Object_143EB6940* pArg1)
{
    Object_143EB6940* ptTile = pArg1;
#line 951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptTile);
    return sub_0000000143EB79D0(ptTile, ptTile->p58);
}
