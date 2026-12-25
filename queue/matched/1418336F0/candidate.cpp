// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    N = 120,
};
struct Object_1418336F0;
struct Object_1418336F0
{
    float af00[1];                          // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
};

// 0x00000001418336F0
void sub_00000001418336F0(Object_1418336F0* pArg1, float* pArg2)
{
    int i = (pArg1->n1E0 + pArg1->n1E4) % 120;
#line 83 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\ring_buffer.h"
    D2_ASSERT(i < N);
    pArg1->af00[i] = *pArg2;
    ++pArg1->n1E4;
    if (pArg1->n1E4 > 120)
    {
        pArg1->n1E4 = 120;
        pArg1->n1E0 = pArg1->n1E0 + 1 == 120 ? 0 : pArg1->n1E0 + 1;
    }
}
