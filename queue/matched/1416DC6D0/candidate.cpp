// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1416DC6D0;
struct Object_1416DC6D0_1;
struct Object_1416DC6D0_1
{
    char _unk0x00[0x2640];
};
struct Object_1416DC6D0
{
    Object_1416DC6D0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001416DF150(void*);   // 0x00000001416DF150
void sub_00000001416EA590(void*, void*);   // 0x00000001416EA590

// 0x00000001416DC6D0
void* sub_00000001416DC6D0(Object_1416DC6D0* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001416EA590(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1416DC6D0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)0x2640, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 9792);
    sub_00000001416DF150(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
