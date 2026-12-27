// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143749BA0;
struct Object_143749BA0
{
    void* _unk0x00[5];
};

void* sub_0000000142B133C0(void*, void*, void*);   // 0x0000000142B133C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142B14CB0(void*);   // 0x0000000142B14CB0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014375A630(void*, void*, unsigned char, void*);   // 0x000000014375A630
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143749BA0
int sub_0000000143749BA0(void* dest, void* dstLen, void* format, void* arglist)
{
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz_ext\\0.4.4\\src\\format.cpp"
    D2_ASSERT(dest && format);
    if (!dest || !format || !dstLen)
        return -1;
    Object_143749BA0 output;
    sub_0000000142B133C0(&output, dest, dstLen);
    sub_000000014375A630(format, arglist, 0, &output);
    return sub_0000000142B14CB0(&output);
}
