// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_143E946C0)(void*);
struct D2PoolLock;
struct Object_143E946C0;
struct Object_143E946C0_1;
struct Object_143E946C0_2;
struct Object_143E946C0_3;
struct Object_143E946C0_4;
struct Object_143E946C0_4
{
    void* _unk0x00[3];
};
struct Object_143E946C0_3
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_143E946C0_2
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_143E946C0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
};
struct Object_143E946C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x50004];
    Object_143E946C0_3* p50010;             // 0x50010
    char _unk0x50018[0x8];
    Object_143E946C0_2* p50020;             // 0x50020
    char _unk0x50028[0x18];
    Fn_143E946C0 p50040;                    // 0x50040
    unsigned char n50048;                   // 0x50048
};

void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void sub_0000000143E989E0(void*, void*);   // 0x0000000143E989E0
void* sub_0000000143E98A60(void*, int);   // 0x0000000143E98A60
void* sub_0000000143E98C90(void*, void*);   // 0x0000000143E98C90
void* sub_0000000143E9E870(void*, void*);   // 0x0000000143E9E870
void sub_0000000143E9F5D0(void*);   // 0x0000000143E9F5D0
void* sub_0000000143E9F810(void*, void*);   // 0x0000000143E9F810

// 0x0000000143E946C0
void* sub_0000000143E946C0(Object_143E946C0* pArg1, Object_143E946C0_1* ptBlock, int nArg3)
{
    if (pArg1->n08 == 0)
        return nullptr;
    Object_143E946C0_1* ptFreedBlock = nullptr;
    if (!ptBlock)
    {
        if (!pArg1->p50020)
            ptBlock = (Object_143E946C0_1*)sub_0000000143E98A60(pArg1, 0);
        else if (!pArg1->p50010)
            ptBlock = (Object_143E946C0_1*)sub_0000000143E98A60(pArg1, nArg3);
        else if (nArg3 != 0)
            ptBlock = (Object_143E946C0_1*)sub_0000000143E98A60(pArg1, pArg1->p50020->n28 < pArg1->p50010->n28 ? 1 : 0);
        else
            ptBlock = (Object_143E946C0_1*)sub_0000000143E98A60(pArg1, 0);
        if (!ptBlock)
            return nullptr;
        if (ptBlock->n20 & 2)
            return nullptr;
        ptFreedBlock = ptBlock;
    }
    else
    {
        if (ptBlock->n20 & 2)
            return nullptr;
        ptFreedBlock = (Object_143E946C0_1*)sub_0000000143E98C90(pArg1, ptBlock);
#line 2035 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        D2_ASSERT(ptFreedBlock == ptBlock);
    }
    if (ptFreedBlock)
    {
        sub_000000014378F6B0((D2PoolLock*)(&pArg1->n50048));
        pArg1->n04 -= ptFreedBlock->n10;
        sub_000000014378F730((D2PoolLock*)(&pArg1->n50048));
        if (ptFreedBlock->p18)
        {
            pArg1->p50040(ptFreedBlock->p18);
            ptFreedBlock->p18 = nullptr;
        }
        Object_143E946C0_4 tLocal1;
        sub_0000000143E9E870(&tLocal1, nullptr);
        sub_0000000143E9F810(&ptFreedBlock->n00, &tLocal1);
        sub_0000000143E9F5D0(&tLocal1);
        sub_0000000143E989E0(pArg1, ptFreedBlock);
        --pArg1->n08;
    }
    return ptFreedBlock;
}
