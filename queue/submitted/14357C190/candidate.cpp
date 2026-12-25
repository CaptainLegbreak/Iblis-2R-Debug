// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14357C190;
struct Object_14357C190
{
    char _unk0x00[0x8];
    void** p08;                             // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014357C6D0(void*);   // 0x000000014357C6D0
void sub_000000014357D5A0(void*, unsigned int);   // 0x000000014357D5A0

// 0x000000014357C190
void* sub_000000014357C190(Object_14357C190* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_000000014357D5A0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)8, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 8);
    void* pLocal2 = sub_000000014357C6D0(pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
