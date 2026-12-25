// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143572970;
struct Object_143572970_1;
struct Object_143572970_1
{
    char _unk0x00[0x40];
};
struct Object_143572970
{
    char _unk0x00[0x8];
    Object_143572970_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143574970(void*, unsigned int);   // 0x0000000143574970

// 0x0000000143572970
void* sub_0000000143572970(Object_143572970* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_0000000143574970(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)64, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 64);
    void* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
