// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143527190)(void*, void*);
struct Object_143527190;
struct Object_143527190_1;
struct Object_143527190_1
{
    char _unk0x00[0x20];
    Fn_143527190 p20;                       // 0x20
};
struct Object_143527190
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct IAllocator_415AEB00
{
    Object_143527190_1* pVtbl;              // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000143527190
void sub_0000000143527190(Object_143527190* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
    }
    if (pArg1->p08)
    {
        IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
        pLocal2->pVtbl->p20(pLocal2, pArg1->p08);
    }
}
