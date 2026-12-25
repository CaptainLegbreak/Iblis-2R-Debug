// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    casKeyTableCount = 16,
};
struct Object_14363A5B0;
struct Object_14363A5B0_1;
struct Object_14363A5B0_1
{
    char _unk0x00[0x10];
};
struct Object_14363A5B0
{
    char _unk0x00[0x18];
    Object_14363A5B0_1 at18[1];             // 0x18
};

// 0x000000014363A5B0
void* sub_000000014363A5B0(Object_14363A5B0* pArg1, unsigned int tableIndex)
{
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\index_tables.cpp"
    D2_ASSERT(tableIndex < casKeyTableCount);
    return &pArg1->at18[(unsigned long long)tableIndex];
}
