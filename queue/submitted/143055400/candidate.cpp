// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143055400;
struct Object_143055400_1;
struct Object_143055400_1
{
    char _unk0x00[0x2C];
};
struct Object_143055400
{
    Object_143055400_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143068870(void*, void*);   // 0x0000000143068870

// 0x0000000143055400
void* sub_0000000143055400(Object_143055400* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143068870(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143055400_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)44, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 44);
    ++pArg1->n08;
    return pLocal1;
}
