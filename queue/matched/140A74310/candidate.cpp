// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A74310;
struct Object_140A74310_1;
struct Object_140A74310_2;
struct Object_140A74310_3;
struct Object_140A74310_4;
struct Object_140A7FD80_1;
struct Object_140A74310_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
};
struct Object_140A74310_3
{
    unsigned char bGridX;                   // 0x00
    unsigned char bGridY;                   // 0x01
};
struct Object_140A74310_2
{
    char _unk0x00[0x10];
    unsigned char bWidth;                   // 0x10
    unsigned char bHeight;                  // 0x11
    char _unk0x12[0x6];
    void* pGrid;                            // 0x18
};
struct Object_140A74310_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140A74310
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140A7B210(void*, void*);   // 0x0000000140A7B210
void* sub_0000000140A7B8F0(void*, void*);   // 0x0000000140A7B8F0
void* sub_0000000140A7FD80(Object_140A7FD80_1*);   // 0x0000000140A7FD80
void sub_0000000140A803F0(void*, void*);   // 0x0000000140A803F0
void* sub_0000000140A80510(void*);   // 0x0000000140A80510
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A74310
void* sInventoryGetGrid(Object_140A74310* pArg1, Object_140A74310_1* pArg2, Object_140A74310_3* pGridStats)
{
    if ((void*)sub_0000000140A80510(&pArg1->n20) > (void*)pArg2)
    {
        void* pLocal1 = &pArg1->n20;
        Object_140A74310_2* pPage = (Object_140A74310_2*)sub_0000000140A7B8F0(pLocal1, pArg2);
#line 670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pGridStats || pPage->pGrid);
        if (!pGridStats && !pPage->pGrid)
            return nullptr;
        if (pGridStats)
        {
            if (!pPage->pGrid)
            {
                pPage->bWidth = pGridStats->bGridX;
                pPage->bHeight = pGridStats->bGridY;
                void* pLocal2 = sub_0000000141A00380();
                void* pLocal3 = (void*)(long long)(pPage->bWidth * pPage->bHeight);
                pPage->pGrid = sub_0000000140A7B210(pLocal2, pLocal3);
            }
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pPage->bWidth == pGridStats->bGridX);
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
            D2_ASSERT(pPage->bHeight == pGridStats->bGridY);
            if (pPage->bWidth != pGridStats->bGridX || pPage->bHeight != pGridStats->bGridY)
                return nullptr;
        }
        return pPage;
    }
#line 693 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pGridStats);
    if (!pGridStats)
        return nullptr;
    void* pLocal4 = &pArg1->n20;
    sub_0000000140A803F0(pLocal4, &pArg2->n01);
    Object_140A74310_4* pLocal5 = (Object_140A74310_4*)sub_0000000140A7FD80((Object_140A7FD80_1*)(&pArg1->n20));
    pLocal5->n10 = pGridStats->bGridX;
    pLocal5->n11 = pGridStats->bGridY;
    void* pLocal6 = sub_0000000141A00380();
    void* pLocal7 = (void*)(long long)(pLocal5->n10 * pLocal5->n11);
    pLocal5->p18 = sub_0000000140A7B210(pLocal6, pLocal7);
    return pLocal5;
}
