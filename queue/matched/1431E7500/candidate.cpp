// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1431E7500)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1431E7500;
struct Object_1431E7500_1;
struct Object_1431E7500_1
{
    char _unk0x00[0x20];
    Fn_1431E7500 p20;                       // 0x20
};
struct Object_1431E7500
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct IAllocator_415AEB00
{
    Object_1431E7500_1* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001431E7500
void sub_00000001431E7500(void* pArg1)
{
    if (((Object_1431E7500*)pArg1)->p08)
    {
        IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
        Fn_1431E7500 pLocal2 = pLocal1->pVtbl->p20;
        void* pLocal3 = ((Object_1431E7500*)pArg1)->p08;
        pLocal2(pLocal1, pLocal3);
    }
    if (((Object_1431E7500*)pArg1)->p10)
    {
        IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
        Fn_1431E7500 pLocal5 = pLocal4->pVtbl->p20;
        void* pLocal6 = ((Object_1431E7500*)pArg1)->p10;
        pLocal5(pLocal4, pLocal6);
    }
    ((Object_1431E7500*)pArg1)->p08 = nullptr;
    ((Object_1431E7500*)pArg1)->p10 = nullptr;
}
