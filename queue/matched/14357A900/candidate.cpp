// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14357A900;
struct Object_14357A900_1;
struct Object_14357A900_1
{
    char _unk0x00[0xB0];
};
struct Object_14357A900
{
    char _unk0x00[0x8];
    Object_14357A900_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014357AEC0(void*);   // 0x000000014357AEC0
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014357BF20(void*, unsigned int);   // 0x000000014357BF20

// 0x000000014357A900
void* sub_000000014357A900(Object_14357A900* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_000000014357BF20(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)176, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 176);
    void* pLocal2 = sub_000000014357AEC0(pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
