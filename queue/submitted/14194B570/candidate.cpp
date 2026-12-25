// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14194B570;
struct Object_14194B570
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

bool sub_0000000141949A10(void*, void*, void*);   // 0x0000000141949A10
bool sub_000000014194A390(void*, void*, void*);   // 0x000000014194A390
bool sub_000000014194ADB0(void*, void*, void*, unsigned char);   // 0x000000014194ADB0

// 0x000000014194B570
void sub_000000014194B570(void* pArg1, void* pArg2, Object_14194B570* pArg3)
{
    switch (pArg3->n28)
    {
    case 1:
        sub_0000000141949A10(pArg1, pArg2, pArg3);
        return;
    case 2:
        sub_000000014194A390(pArg1, pArg2, pArg3);
        return;
    case 3:
        sub_000000014194ADB0(pArg1, pArg2, pArg3, 0);
        return;
    }
#line 777 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tp_manifold.cpp"
    D2_ASSERT(false);
}
