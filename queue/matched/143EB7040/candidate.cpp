// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_143EB7040)(void*, void*);
struct IAllocator_415AEB00;
struct Object_143EB7040;
struct Object_143EB7040_1;
struct Object_143EB7040_2;
struct Object_143EB7040_2
{
    char _unk0x00[0x20];
    Fn_143EB7040 p20;                       // 0x20
};
struct Object_143EB7040_1
{
    char _unk0x00[0x18];
    Object_143EB7040_1* p18;                // 0x18
};
struct Object_143EB7040
{
    char _unk0x00[0x58];
    Object_143EB7040_1* p58;                // 0x58
};
struct IAllocator_415AEB00
{
    Object_143EB7040_2* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_0000000143EB6EE0(void*);   // 0x0000000143EB6EE0

// 0x0000000143EB7040
void sub_0000000143EB7040(Object_143EB7040* pArg1)
{
    Object_143EB7040* ptTile = pArg1;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptTile);
    Object_143EB7040_1* pLocal1 = ptTile->p58;
    while (pLocal1)
    {
        Object_143EB7040_1* pLocal2 = pLocal1->p18;
        sub_0000000143EB6EE0(pLocal1);
        pLocal1 = pLocal2;
    }
    IAllocator_415AEB00* pLocal3 = FOG_GetAllocator();
    pLocal3->pVtbl->p20(pLocal3, ptTile);
}
