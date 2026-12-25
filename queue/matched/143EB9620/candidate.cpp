// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB9620;
struct Object_143EB9620_1;
struct Object_143EB9620_2;
struct Object_143EB9620_2
{
    char _unk0x00[0x20];
    Object_143EB9620_1* p20;                // 0x20
};
struct Object_143EB9620_1
{
    char _unk0x00[0x18];
    Object_143EB9620_2* p18;                // 0x18
    Object_143EB9620_1* p20;                // 0x20
};
struct Object_143EB9620
{
    char _unk0x00[0x20];
    Object_143EB9620_1* p20;                // 0x20
    Object_143EB9620_1* p28;                // 0x28
};

void* sub_0000000143EB9500(void*);   // 0x0000000143EB9500

// 0x0000000143EB9620
void sub_0000000143EB9620(Object_143EB9620* pArg1, Object_143EB9620_1* ptBlock)
{
    if (!pArg1->p20)
        return;
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\LRUCache.cpp"
    D2_ASSERT(ptBlock);
    if (ptBlock == pArg1->p20)
    {
        sub_0000000143EB9500(pArg1);
        return;
    }
    if (ptBlock == pArg1->p28)
    {
        pArg1->p28 = pArg1->p28->p20;
        pArg1->p28->p18 = nullptr;
    }
    else
    {
        ptBlock->p20->p18 = ptBlock->p18;
        ptBlock->p18->p20 = ptBlock->p20;
    }
    ptBlock->p18 = nullptr;
    ptBlock->p20 = nullptr;
}
