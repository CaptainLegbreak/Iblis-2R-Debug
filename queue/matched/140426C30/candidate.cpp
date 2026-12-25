// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140426C30;
struct Object_140426C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

// 0x0000000140426C30
void* sub_0000000140426C30(Object_140426C30* pArg1, int a, int b)
{
    pArg1->n00 = a;
    pArg1->n04 = b;
#line 445 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT(a <= b);
    return pArg1;
}
