// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14060AB70;
struct Object_14060AB70_1;
struct Object_14060AB70_1
{
    char _unk0x00[0x18];
};
struct Object_14060AB70
{
    Object_14060AB70_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014060BDB0(void*);   // 0x000000014060BDB0
void sub_000000014060F480(void*, void*);   // 0x000000014060F480

// 0x000000014060AB70
void* sub_000000014060AB70(Object_14060AB70* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014060F480(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14060AB70_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 24);
    sub_000000014060BDB0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
