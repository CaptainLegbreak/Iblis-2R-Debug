// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14330C330;
struct Object_14330C330_1;
struct Object_14330C330_2;
struct Object_14330C330_3;
struct Object_14330C330_3
{
    char _unk0x00[0x18];
};
struct Object_14330C330_2
{
    char _unk0x00[0x10];
};
struct Object_14330C330_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_14330C330
{
    char _unk0x00[0x10];
    Object_14330C330_2* p10;                // 0x10
    unsigned int entryCount;                // 0x18
    char _unk0x1C[0x4];
    Object_14330C330_1* p20;                // 0x20
    unsigned int rangeCount;                // 0x28
};

namespace pm_dx11 {
void CopyDescriptor(void*, void*);   // 0x000000014332C790
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x000000014330C330
void sub_000000014330C330(Object_14330C330* table_, unsigned int rangeIndex, int descIndex, int count, Object_14330C330_3* objs)
{
    Object_14330C330* table = table_;
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(rangeIndex < table->rangeCount);
    unsigned int entryIndex = table->p20[(unsigned long long)rangeIndex].n00 + descIndex;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(entryIndex + count <= table->entryCount);
    Object_14330C330_2* dst = &table->p10[(unsigned long long)entryIndex];
    for (unsigned int i = 0; i < count; ++i)
    {
        pm_dx11::CopyDescriptor(&dst[(unsigned long long)i], &objs[(unsigned long long)i]);
    }
}
