// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1413C40D0;
struct Object_1413C40D0
{
    int ref_count;                          // 0x00
};

int sub_00000001413ECE00(void*);   // 0x00000001413ECE00

// 0x00000001413C40D0
int sub_00000001413C40D0(void* pArg1, Object_1413C40D0* storage)
{
#line 1689 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\include\\blz\\shared_string.h"
    D2_ASSERT(storage->ref_count > 0);
    return sub_00000001413ECE00(&storage->ref_count);
}
