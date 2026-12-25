// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_143EB5840)(void*, void*);
struct IAllocator_415AEB00;
struct Object_143EB5840;
struct Object_143EB5840_1;
struct Object_143EB5840_2;
struct Object_143EB5840_2
{
    char _unk0x00[0x20];
    Fn_143EB5840 p20;                       // 0x20
};
struct Object_143EB5840_1
{
    char _unk0x00[0x60];
    Object_143EB5840_1* p60;                // 0x60
};
struct Object_143EB5840
{
    char _unk0x00[0x10];
    Object_143EB5840_1* p10;                // 0x10
};
struct IAllocator_415AEB00
{
    Object_143EB5840_2* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000143EB7040(void*);   // 0x0000000143EB7040

// 0x0000000143EB5840
void sub_0000000143EB5840(Object_143EB5840* pArg1)
{
    Object_143EB5840* ptList = pArg1;
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptList);
    Object_143EB5840_1* pLocal1 = ptList->p10;
    while (pLocal1)
    {
        Object_143EB5840_1* pLocal2 = pLocal1->p60;
        sub_0000000143EB7040(pLocal1);
        pLocal1 = pLocal2;
    }
    IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
    pLocal3->pVtbl->p20(pLocal3, ptList);
}
