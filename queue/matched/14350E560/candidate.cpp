// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14350E560)(void*, void*);
struct Object_14350E560;
struct Object_14350E560_1;
struct Object_14350E560_1
{
    char _unk0x00[0x20];
    Fn_14350E560 p20;                       // 0x20
};
struct Object_14350E560
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    unsigned long long n10;                 // 0x10
};
struct IAllocator_415AEB00
{
    Object_14350E560_1* pVtbl;              // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014350E560
void sub_000000014350E560(Object_14350E560* pArg1, unsigned long long nArg2)
{
    Object_14350E560* pLocal1 = pArg1;
    if (nArg2 < pLocal1->n10 || nArg2 >= (unsigned long long)pLocal1->n08 + pLocal1->n10)
    {
        IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
        pLocal2->pVtbl->p20(pLocal2, (void*)nArg2);
    }
}
