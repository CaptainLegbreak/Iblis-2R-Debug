// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430368A0;
struct Object_1430368A0
{
    char _unk0x00[0x84];
    unsigned char n84;                      // 0x84
};

void* sub_00000001441F2450(void*, void*, void*);   // 0x00000001441F2450

// 0x00000001430368A0
void* sub_00000001430368A0(Object_1430368A0* pArg1, void* grannySkeleton)
{
#line 3479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(grannySkeleton);
    void* grannyMeshBinding = sub_00000001441F2450(&pArg1->n84, grannySkeleton, grannySkeleton);
#line 3487 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\mesh.cpp"
    D2_ASSERT(grannyMeshBinding);
    return grannyMeshBinding;
}
