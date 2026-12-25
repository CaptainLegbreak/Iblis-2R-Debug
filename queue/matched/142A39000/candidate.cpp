// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142A39000)(void*, void*);
struct Object_142A39000;
struct Object_142A39000_1;
struct Object_142A39000_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    void* p38;                              // 0x38
};
struct Object_142A39000
{
    char _unk0x00[0x20];
    Fn_142A39000 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_142A39000* pVtbl;                // 0x00
};

void* sub_0000000142A39B20(void*);   // 0x0000000142A39B20
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000142A39000
void* sub_0000000142A39000(Object_142A39000_1* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    Fn_142A39000 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = pArg1->p38;
    pLocal2(pLocal1, pLocal3);
    return sub_0000000142A39B20(&pArg1->n18);
}
