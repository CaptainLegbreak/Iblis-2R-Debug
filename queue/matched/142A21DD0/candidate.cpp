// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142A21DD0)(void*, void*);
struct Object_142A21DD0;
struct Object_142A21DD0_1;
struct Object_142A21DD0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142A21DD0
{
    char _unk0x00[0x20];
    Fn_142A21DD0 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_142A21DD0* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000142A21DD0
void sub_0000000142A21DD0(Object_142A21DD0_1* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    Fn_142A21DD0 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = pArg1->p08;
    pLocal2(pLocal1, pLocal3);
    pArg1->p08 = nullptr;
}
