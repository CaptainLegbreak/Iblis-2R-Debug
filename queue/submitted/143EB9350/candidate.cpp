// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB9350;
struct Object_143EB9350
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
};

void sub_0000000143EB9420(void*, void*);   // 0x0000000143EB9420
void* sub_0000000143EB9590(void*);   // 0x0000000143EB9590

// 0x0000000143EB9350
void* sub_0000000143EB9350(Object_143EB9350* pArg1, int nArg2)
{
    if (pArg1->n08 == pArg1->n18)
        return nullptr;
    if (pArg1->n04 + nArg2 > pArg1->n00)
        return nullptr;
    void* ptBlock = sub_0000000143EB9590(pArg1);
    sub_0000000143EB9420(pArg1, ptBlock);
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT(ptBlock);
    ++pArg1->n08;
    pArg1->n04 += nArg2;
    return ptBlock;
}
