// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14330BB50;
struct Object_14330BB50_1;
struct Object_14332C7F0;
struct Object_14332C7F0_1;
struct Object_14330BB50_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_14330BB50
{
    char _unk0x00[0x10];
    Object_14332C7F0_1* p10;                // 0x10
    unsigned int entryCount;                // 0x18
    char _unk0x1C[0x4];
    Object_14330BB50_1* p20;                // 0x20
    unsigned int rangeCount;                // 0x28
};
struct Object_14332C7F0_1
{
    char _unk0x00[0x10];
};

void sub_000000014332C7F0(Object_14332C7F0_1*, Object_14332C7F0*);   // 0x000000014332C7F0

// 0x000000014330BB50
void sub_000000014330BB50(Object_14330BB50* pArg1, unsigned int rangeIndex, int nArg3, int count, Object_14332C7F0** pArg5)
{
    Object_14330BB50* table = pArg1;
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(rangeIndex < table->rangeCount);
    unsigned int entryIndex = table->p20[(unsigned long long)rangeIndex].n00 + nArg3;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.h"
    D2_ASSERT(entryIndex + count <= table->entryCount);
    Object_14332C7F0_1* pLocal1 = &table->p10[(unsigned long long)entryIndex];
    for (unsigned int nLocal2 = 0; nLocal2 < count; ++nLocal2)
    {
        sub_000000014332C7F0(&pLocal1[(unsigned long long)nLocal2], pArg5[(unsigned long long)nLocal2]);
    }
}
