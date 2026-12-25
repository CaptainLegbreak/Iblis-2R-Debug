// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_143EB6FA0)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_143EB6FA0;
struct Object_143EB6FA0
{
    char _unk0x00[0x8];
    Fn_143EB6FA0 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_143EB6FA0* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000143EB6FA0
void* sub_0000000143EB6FA0()
{
    void* ptTile = nullptr;
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    ptTile = pLocal1->pVtbl->p08(pLocal1, 104, 16);
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptTile);
    memset(ptTile, 0, 104);
    return ptTile;
}
