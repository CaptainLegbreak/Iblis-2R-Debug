// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A73650;
struct Object_140A73650_1;
struct Object_140A73650_2;
struct Object_140A73650_3;
struct Object_140A73650_3
{
    void* hContainer;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_140A73650_2
{
    void* hContainer;                       // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_140A73650_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A73650
{
    void* hContainer;                       // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* ItemGetInvDataEx(void*, void*, int);   // 0x0000000140A73050

// 0x0000000140A73650
void sub_0000000140A73650(void* pArg1, Object_140A73650_1* pArg2)
{
    Object_140A73650* pInvData = (Object_140A73650*)ItemGetInvDataEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 254);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
    D2_ASSERT(pInvData);
    if (!pInvData)
        return;
    if (!pInvData->p08)
    {
        if (pArg2->p00 == pArg1)
            pArg2->p00 = pInvData->p10;
    }
    else
    {
        Object_140A73650_2* pPrevData = (Object_140A73650_2*)ItemGetInvDataEx(pInvData->p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 270);
#line 271 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pPrevData);
#line 272 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pPrevData->hContainer == pInvData->hContainer);
        if (pPrevData)
            pPrevData->p10 = pInvData->p10;
    }
    if (!pInvData->p10)
    {
        if (pArg2->p08 == pArg1)
            pArg2->p08 = pInvData->p08;
    }
    else
    {
        Object_140A73650_3* pNextData = (Object_140A73650_3*)ItemGetInvDataEx(pInvData->p10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp", 287);
#line 288 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pNextData);
#line 289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Inventory\\Inventory.cpp"
        D2_ASSERT(pNextData->hContainer == pInvData->hContainer);
        if (pNextData)
            pNextData->p08 = pInvData->p08;
    }
    pInvData->p10 = nullptr;
    pInvData->p08 = nullptr;
}
