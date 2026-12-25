// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419607B0;
struct Object_1419607B0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void sub_000000014195FBC0(void*, void*, void*);   // 0x000000014195FBC0
void sub_000000014195FD10(void*, void*, void*);   // 0x000000014195FD10
void sub_000000014195FFC0(void*, void*, void*, unsigned char);   // 0x000000014195FFC0

// 0x00000001419607B0
void sub_00000001419607B0(void* pArg1, void* pArg2, Object_1419607B0* pArg3)
{
    switch (pArg3->n18)
    {
    case 1:
        sub_000000014195FBC0(pArg1, pArg2, pArg3);
        return;
    case 2:
        sub_000000014195FD10(pArg1, pArg2, pArg3);
        return;
    case 3:
        sub_000000014195FFC0(pArg1, pArg2, pArg3, 0);
        return;
    }
#line 763 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\pp_manifold.cpp"
    D2_ASSERT(false);
}
