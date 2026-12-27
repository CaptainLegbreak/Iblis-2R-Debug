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

void sub_000000014332C790(void*, void*);   // 0x000000014332C790

// 0x000000014330C330
void sub_000000014330C330(Object_14330C330* pArg1, unsigned int rangeIndex, int nArg3, int count, Object_14330C330_3* pArg5)
{
    Object_14330C330* table = pArg1;
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(rangeIndex < table->rangeCount);
    unsigned int entryIndex = table->p20[(unsigned long long)rangeIndex].n00 + nArg3;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(entryIndex + count <= table->entryCount);
    Object_14330C330_2* pLocal1 = &table->p10[(unsigned long long)entryIndex];
    for (unsigned int nLocal2 = 0; nLocal2 < count; ++nLocal2)
    {
        sub_000000014332C790(&pLocal1[(unsigned long long)nLocal2], &pArg5[(unsigned long long)nLocal2]);
    }
}
