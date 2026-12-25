// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14374AC40;
struct Object_14374AC40
{
    void* _unk0x00[5];
};

void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
void* sub_0000000143768950(void*, void*, void*);   // 0x0000000143768950
int sub_000000014376BCF0(void*);   // 0x000000014376BCF0

// 0x000000014374AC40
int sub_000000014374AC40(void* pArg1, void* pArg2, void* format, void* pArg4)
{
#line 341 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\src\\format.cpp"
    D2_ASSERT(format);
    if (!format || !pArg1 && pArg2 > nullptr)
        return -1;
    Object_14374AC40 tLocal1;
    sub_0000000143768950(&tLocal1, pArg1, pArg2);
    sub_000000014375A630(format, pArg4, 1, &tLocal1);
    return sub_000000014376BCF0(&tLocal1);
}
