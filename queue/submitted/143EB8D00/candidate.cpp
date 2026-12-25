// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB8D00;
struct Object_143EB8D00_1;
struct Object_143EB8D00_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    Object_143EB8D00_1* p18;                // 0x18
    Object_143EB8D00_1* p20;                // 0x20
};
struct Object_143EB8D00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143EB8D00_1* ptBlocks;           // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    Object_143EB8D00_1* p30;                // 0x30
    Object_143EB8D00_1* p38;                // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void* sub_0000000141A00380();   // 0x0000000141A00380
void* sub_0000000143EB9B10(void*, void*);   // 0x0000000143EB9B10

// 0x0000000143EB8D00
void sub_0000000143EB8D00(Object_143EB8D00* ptCache, int nArg2, void* pArg3, unsigned int nArg4)
{
    ptCache->n00 = nArg2;
    ptCache->n04 = 0;
    ptCache->p40 = pArg3;
    ptCache->n18 = nArg4;
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT(!ptCache->ptBlocks);
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = (void*)(unsigned long long)ptCache->n18;
    ptCache->ptBlocks = (Object_143EB8D00_1*)sub_0000000143EB9B10(pLocal1, pLocal2);
    for (unsigned int nLocal3 = 0; nLocal3 < ptCache->n18; ++nLocal3)
    {
        Object_143EB8D00_1* pLocal4 = &ptCache->ptBlocks[(unsigned long long)nLocal3];
        if (nLocal3 < ptCache->n18 - 1)
            pLocal4->p18 = &ptCache->ptBlocks[(unsigned long long)(nLocal3 + 1)];
        if (nLocal3 > 0)
            pLocal4->p20 = &ptCache->ptBlocks[(unsigned long long)(nLocal3 - 1)];
        pLocal4->p00 = nullptr;
        pLocal4->n08 = 0;
        pLocal4->p10 = nullptr;
    }
    ptCache->n08 = 0;
    ptCache->p20 = nullptr;
    ptCache->p28 = nullptr;
    ptCache->p30 = &ptCache->ptBlocks[0];
    ptCache->p38 = &ptCache->ptBlocks[(unsigned long long)(ptCache->n18 - 1)];
    ptCache->n48 = 0;
    ptCache->n4C = 0;
}
