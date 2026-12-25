// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1403465E0)(void*, void*);
struct Object_1403465E0;
struct Object_1403465E0_1;
struct Object_1403465E0_1
{
    char _unk0x00[0x20];
    Fn_1403465E0 p20;                       // 0x20
};
struct Object_1403465E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct IAllocator_415AEB00
{
    Object_1403465E0_1* pVtbl;              // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001403465E0
void* sub_00000001403465E0(Object_1403465E0* pArg1)
{
    if (pArg1->n10 == 3 && pArg1->p00)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        Fn_1403465E0 pLocal2 = pLocal1->pVtbl->p20;
        void* pLocal3 = pArg1->p00;
        pLocal2(pLocal1, pLocal3);
    }
    return sub_00000001403361E0(pArg1, (void*)24);
}
