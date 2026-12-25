// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_143EB6E40)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_143EB6E40;
struct Object_143EB6E40
{
    char _unk0x00[0x8];
    Fn_143EB6E40 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_143EB6E40* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000143EB6E40
void* sub_0000000143EB6E40()
{
    void* ptComp = nullptr;
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    ptComp = pLocal1->pVtbl->p08(pLocal1, 32, 16);
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptComp);
    memset(ptComp, 0, 32);
    return ptComp;
}
