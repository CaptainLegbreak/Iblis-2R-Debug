// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140A17020;
struct Object_140A17020_1;
struct sub_0000000140A1AEC0_Value;
struct Object_140A17020_1
{
    char _unk0x00[0xC];
};
struct Object_140A17020
{
    Object_140A17020_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
sub_0000000140A1AEC0_Value* sub_0000000140A1AEC0(sub_0000000140A1AEC0_Value*);   // 0x0000000140A1AEC0
void sub_0000000140A25ED0(void*, void*);   // 0x0000000140A25ED0

// 0x0000000140A17020
void* sub_0000000140A17020(Object_140A17020* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140A25ED0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140A17020_1* pLocal1 = &pArg1->p00[pArg1->n08];
    sub_0000000140A1AEC0_Value* pLocal2 = (sub_0000000140A1AEC0_Value*)sub_0000000140335550((void*)12, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 12);
    sub_0000000140A1AEC0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
