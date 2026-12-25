// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14187ECF0;
struct Object_14187ECF0
{
    void* sub_000000014187ECF0();
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x3];
    unsigned char triangleCount;            // 0x1F
};

// 0x000000014187ECF0
void* Object_14187ECF0::sub_000000014187ECF0()
{
#line 174 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\tree_mesh.h"
    D2_ASSERT(triangleCount == 0);
    return &this[this->n18];
}
