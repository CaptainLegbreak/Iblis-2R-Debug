// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140711AB0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_140711AB0;
struct Object_140711AB0_1;
struct Object_140711AB0_1
{
    char _unk0x00[0x20];
    Fn_140711AB0 p20;                       // 0x20
};
struct Object_140711AB0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
    char _unk0x4C[0x17704];
    int n17750;                             // 0x17750
    char _unk0x17754[0xC];
    void* p17760;                           // 0x17760
    char _unk0x17768[0x4];
    int n1776C;                             // 0x1776C
};
struct IAllocator_415AEB00
{
    Object_140711AB0_1* pVtbl;              // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000140711AB0
void sub_0000000140711AB0(Object_140711AB0* pArg1)
{
    if (pArg1->p17760)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        Fn_140711AB0 pLocal2 = pLocal1->pVtbl->p20;
        void* pLocal3 = pArg1->p17760;
        pLocal2(pLocal1, pLocal3);
    }
    pArg1->p17760 = nullptr;
    pArg1->n1776C = 0;
    pArg1->n17750 = 0;
    pArg1->n48 = 0;
}
