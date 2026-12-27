// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EBFB0;
struct Object_1439EBFB0_1;
struct Object_1439EBFB0_1
{
    char _unk0x00[0x8];
};
struct Object_1439EBFB0
{
    char _unk0x00[0x8];
};

// 0x00000001439EBFB0
void sub_00000001439EBFB0(Object_1439EBFB0* dstPtr, Object_1439EBFB0_1* srcPtr, Object_1439EBFB0* dstEnd)
{
    Object_1439EBFB0* d = dstPtr;
    Object_1439EBFB0_1* s = srcPtr;
    Object_1439EBFB0* e = dstEnd;
    do
    {
        memcpy(d, (const void*)s, 8);
        ++d;
        ++s;
    } while (d < e);
}
