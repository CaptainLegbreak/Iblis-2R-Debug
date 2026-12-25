// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14144D340;
struct Object_14144D340_1;
struct Object_14144D340_1
{
    char _unk0x00[0x98];
};
struct Object_14144D340
{
    Object_14144D340_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014144E200(void*);   // 0x000000014144E200
void sub_0000000141451900(void*, void*);   // 0x0000000141451900

// 0x000000014144D340
void* sub_000000014144D340(Object_14144D340* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000141451900(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14144D340_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)152, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 152);
    sub_000000014144E200(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
