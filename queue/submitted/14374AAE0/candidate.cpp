// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14374AAE0;
struct Object_14374AAE0
{
    void* _unk0x00[5];
};

void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630

// 0x000000014374AAE0
int sub_000000014374AAE0(void* dest, void* pArg2, void* format, void* pArg4)
{
#line 109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\src\\format.cpp"
    D2_ASSERT(dest && format);
    if (!dest || !format || !pArg2)
        return -1;
    Object_14374AAE0 tLocal1;
    sub_0000000142B133C0(&tLocal1, dest, pArg2);
    sub_000000014375A630(format, pArg4, 1, &tLocal1);
    return sub_0000000142B14CB0(&tLocal1);
}
