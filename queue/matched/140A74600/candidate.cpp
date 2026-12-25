// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct Object_140A74600;
struct Object_140A74600_1;
struct Object_140A74600_2;
struct UNIT;
struct Object_140A74600_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_140A74600_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A74600
{
    D2InventoryStrc* p00;                   // 0x00
    void* p08;                              // 0x08
};
struct D2InventoryStrc
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A74600
void sub_0000000140A74600(D2InventoryStrc* pArg1, void* pArg2)
{
    Object_140A74600* pInvData = (Object_140A74600*)ItemGetInvDataEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 714);
#line 715 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
    Object_140A74600_1* pLocal1 = (Object_140A74600_1*)(&pArg1->n10);
    if (pLocal1->p08)
    {
        Object_140A74600_2* pInvLast = (Object_140A74600_2*)ItemGetInvDataEx(pLocal1->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 724);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pInvLast);
        if (pInvLast)
            pInvLast->p10 = pArg2;
    }
    else
        pLocal1->p00 = pArg2;
    pInvData->p08 = pLocal1->p08;
    pLocal1->p08 = pArg2;
    pInvData->p00 = pArg1;
    int count = 0;
    UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pArg1);
    while (pLocal2)
    {
        pLocal2 = (UNIT*)sub_0000000140A72320(pLocal2);
        ++count;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(count < 1000);
    }
}
