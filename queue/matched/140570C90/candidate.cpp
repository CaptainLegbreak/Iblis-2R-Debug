// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140570C90;
struct Object_140570C90_1;
struct Object_140570C90_1
{
    char _unk0x00[0x14];
};
struct Object_140570C90
{
    Object_140570C90_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140571D70(void*);   // 0x0000000140571D70
void sub_0000000140577F00(void*, void*);   // 0x0000000140577F00

// 0x0000000140570C90
void* sub_0000000140570C90(Object_140570C90* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140577F00(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140570C90_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)20, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 20);
    sub_0000000140571D70(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}
