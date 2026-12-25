// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_143EB5780)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_143EB5780;
struct Object_143EB5780_1;
struct Object_143EB5780_1
{
    char _unk0x00[0x8];
    Fn_143EB5780 p08;                       // 0x08
};
struct Object_143EB5780
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct IAllocator_415AEB00
{
    Object_143EB5780_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000143EB5780
void* sub_0000000143EB5780(int nArg1, int nArg2)
{
    Object_143EB5780* ptList = nullptr;
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    ptList = (Object_143EB5780*)pLocal1->pVtbl->p08(pLocal1, 24, 16);
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptList);
    memset(ptList, 0, 24);
    ptList->n00 = nArg1;
    ptList->n04 = nArg2;
    return ptList;
}
