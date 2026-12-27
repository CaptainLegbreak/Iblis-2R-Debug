// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143361A30;
struct Object_143361A30_1;
struct Object_143361A30_1
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
};
struct Object_143361A30
{
    char _unk0x00[0x10];
    Object_143361A30_1* p10;                // 0x10
    char _unk0x18[0x10];
    long long n28;                          // 0x28
    char _unk0x30[0x10];
    int* p40;                               // 0x40
    unsigned int rangeCount;                // 0x48
};

// 0x0000000143361A30
void* sub_0000000143361A30(void* pArg1, long long* pArg2, Object_143361A30* table_, unsigned int rangeIndex, int descIndex)
{
    Object_143361A30* table = table_;
#line 4106 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
    D2_ASSERT(rangeIndex < table->rangeCount);
    int entryIndex = table->p40[(unsigned long long)rangeIndex] + descIndex;
    int descriptorSize = table->p10->n100;
    *pArg2 = (unsigned long long)(unsigned int)(entryIndex * descriptorSize) + table->n28;
    return pArg2;
}
