// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142A25A20)(void*, void*);
struct IAllocator_415AEB00;
struct Object_142A25A20;
struct Object_142A25A20_1;
struct Object_142A25A20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_142A25A20
{
    char _unk0x00[0x20];
    Fn_142A25A20 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_142A25A20* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000142A25A20
void sub_0000000142A25A20(Object_142A25A20_1* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    Fn_142A25A20 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = pArg1->p08;
    pLocal2(pLocal1, pLocal3);
    pArg1->p00 = pArg2;
    pArg1->p08 = nullptr;
    pArg1->n10 = nArg3;
    pArg1->n14 = nArg4;
    pArg1->n18 = nArg5;
}
