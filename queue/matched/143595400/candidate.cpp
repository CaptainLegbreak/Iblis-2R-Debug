// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_143595400;
struct Object_143595400_1;
struct Object_143595400_1
{
    char _unk0x00[0x10];
};
struct Object_143595400
{
    char _unk0x00[0x8];
    Object_143595400_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435960E0(void*, unsigned int);   // 0x00000001435960E0

// 0x0000000143595400
void* sub_0000000143595400(Object_143595400* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435960E0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 16);
    void* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
