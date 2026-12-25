// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void (*Fn_140B527B0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140B527B0;
struct Object_140B527B0
{
    char _unk0x00[0x20];
    Fn_140B527B0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_140B527B0* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000140B527B0
void sub_0000000140B527B0(void* pArg1)
{
    void* tField = pArg1;
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p20(pLocal1, tField);
}
