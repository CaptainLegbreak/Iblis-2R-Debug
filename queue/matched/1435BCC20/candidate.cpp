// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435BCC20;
struct Object_1435BCC20_1;
struct Object_1435BCC20_1
{
    char _unk0x00[0x2C];
};
struct Object_1435BCC20
{
    char _unk0x00[0x8];
    Object_1435BCC20_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_00000001435612C0(void*, unsigned int);   // 0x00000001435612C0

// 0x00000001435BCC20
void* sub_00000001435BCC20(Object_1435BCC20* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435612C0(pArg1, pArg1->n10 + 1);
    void* pLocal1 = sub_0000000140335550((void*)44, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 44);
    void* pLocal2 = pLocal1;
    ++pArg1->n10;
    return pLocal2;
}
