// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14063BAB0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_14063BAB0;
struct Object_14063BAB0_1;
struct Object_14063BAB0_1
{
    char _unk0x00[0x20];
    Fn_14063BAB0 p20;                       // 0x20
};
struct Object_14063BAB0
{
    char _unk0x00[0x8];
    Object_14063BAB0* p08;                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_14063BAB0_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014063BAB0
void sub_000000014063BAB0(Object_14063BAB0** pArg1)
{
    Object_14063BAB0** pLocal1 = pArg1;
    Object_14063BAB0* pLocal2 = nullptr;
    Object_14063BAB0* pLocal3 = nullptr;
    if (pLocal1)
    {
        pLocal2 = *pLocal1;
        while (pLocal2)
        {
            pLocal3 = pLocal2->p08;
            IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
            pLocal4->pVtbl->p20(pLocal4, pLocal2);
            pLocal2 = pLocal3;
        }
        IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
        pLocal5->pVtbl->p20(pLocal5, pLocal1);
    }
}
