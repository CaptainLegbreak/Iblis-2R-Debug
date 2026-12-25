// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1432B85C0)(void*, void*, int);
struct Object_1432B85C0;
struct Object_1432B85C0
{
    char _unk0x00[0x8];
    Fn_1432B85C0 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_1432B85C0* pVtbl;                // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001432B85C0
void sub_00000001432B85C0(void* pArg1, void* pArg2)
{
    IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
    pLocal1->pVtbl->p08(pLocal1, pArg2, 16);
}
