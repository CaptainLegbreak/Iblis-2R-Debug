// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_1435EC090;
struct Object_1435EC090_1;
struct Object_1435EC650;
struct Object_1435EC090_1
{
    char _unk0x00[0x100];
};
struct Object_1435EC090
{
    char _unk0x00[0x8];
    Object_1435EC090_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435EC650(Object_1435EC650*);   // 0x00000001435EC650
void sub_00000001435EC820(void*, unsigned int);   // 0x00000001435EC820

// 0x00000001435EC090
void* sub_00000001435EC090(Object_1435EC090* pArg1)
{
    if (pArg1->n10 == pArg1->n14)
        sub_00000001435EC820(pArg1, pArg1->n10 + 1);
    Object_1435EC650* pLocal1 = (Object_1435EC650*)sub_0000000140335550((void*)256, &pArg1->p08[(unsigned long long)pArg1->n10]);
    __stosb((unsigned char*)pLocal1, 0, 256);
    void* pLocal2 = sub_00000001435EC650(pLocal1);
    ++pArg1->n10;
    return pLocal2;
}
