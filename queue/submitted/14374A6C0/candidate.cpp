// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>
#include "D2Assert.h"

struct Object_14374A6C0;
struct Object_14374A6C0
{
    void* _unk0x00[4];
};

void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630

// 0x000000014374A6C0
int sub_000000014374A6C0(void* dest, void* pArg2, void* format, ...)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\src\\format.cpp"
    D2_ASSERT(dest && format);
    if (!dest || !format || !pArg2)
        return -1;
    Object_14374A6C0 tLocal1;
    sub_0000000142B133C0(&tLocal1, dest, pArg2);
    va_list pLocal2;
    va_start(pLocal2, format);
    sub_000000014375A630(format, pLocal2, 1, &tLocal1);
    va_end(pLocal2);
    return sub_0000000142B14CB0(&tLocal1);
}
