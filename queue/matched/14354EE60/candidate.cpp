// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_14354EE60;
struct Object_14354EE60_1;
struct Object_14354EE60_1
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
};
struct Object_14354EE60
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
    unsigned char an10[1];                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014354F0B0(void*);   // 0x000000014354F0B0

// 0x000000014354EE60
void* sub_000000014354EE60(void* pArg1, Object_14354EE60* pArg2, int nArg3)
{
    ++pArg2->n00;
    void* pLocal1 = &pArg2->an10[(unsigned long long)pArg2->n04];
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 16);
    Object_14354EE60_1* pLocal3 = (Object_14354EE60_1*)sub_000000014354F0B0(pLocal2);
    pLocal3->n04 = pArg2->n04;
    pArg2->n04 += nArg3;
    return pLocal3;
}
