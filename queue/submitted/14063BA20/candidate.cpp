// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_14063BA20)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_14063BA20;
struct Object_14063BA20
{
    char _unk0x00[0x8];
    Fn_14063BA20 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14063BA20* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014063BA20
void* sub_000000014063BA20()
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void* ptInfo = pLocal1->pVtbl->p08(pLocal1, 8, 16);
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlayerList.cpp"
    D2_ASSERT(ptInfo);
    memset(ptInfo, 0, 8);
    return ptInfo;
}
