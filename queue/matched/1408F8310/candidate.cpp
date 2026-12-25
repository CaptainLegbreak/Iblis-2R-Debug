// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1408F8310;
struct Object_1408F8310_1;
struct Object_1408F8310_1
{
    char _unk0x00[0x1C0];
};
struct Object_1408F8310
{
    Object_1408F8310_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001408F9670(void*, void*);   // 0x00000001408F9670

// 0x00000001408F8310
void* sub_00000001408F8310(Object_1408F8310* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001408F9670(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1408F8310_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)448, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 448);
    ++pArg1->n08;
    return pLocal1;
}
