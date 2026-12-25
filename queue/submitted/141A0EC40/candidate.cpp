// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141A0EC40)(void*, void*);
struct IAllocator_415AEB00;
struct Object_141A0EC40;
struct Object_141A0EC40_1;
struct Object_141A0EC40_2;
struct Object_141A0EC40_2
{
    char _unk0x00[0x20];
    Fn_141A0EC40 p20;                       // 0x20
};
struct Object_141A0EC40_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141A0EC40* p10;                  // 0x10
    void* p18;                              // 0x18
};
struct Object_141A0EC40
{
    char _unk0x00[0x8];
    Object_141A0EC40* p08;                  // 0x08
};
struct IAllocator_415AEB00
{
    Object_141A0EC40_2* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000141A0EC40
void sub_0000000141A0EC40(Object_141A0EC40_1* pArg1)
{
    Object_141A0EC40* pLocal1 = pArg1->p10;
    while (pArg1->p10)
    {
        pLocal1 = pLocal1->p08;
        IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
        Fn_141A0EC40 pLocal3 = pLocal2->pVtbl->p20;
        Object_141A0EC40* pLocal4 = pArg1->p10;
        pLocal3(pLocal2, pLocal4);
        pArg1->p10 = pLocal1;
    }
    pArg1->p18 = nullptr;
    pArg1->p10 = nullptr;
    sub_000000014378F680(&pArg1->n08);
}
