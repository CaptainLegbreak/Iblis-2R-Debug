// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140902100)(void*, void*);
struct Object_140902100;
struct Object_140902100
{
    char _unk0x00[0x20];
    Fn_140902100 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_140902100* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
void* sub_00000001437DC6F0(void*);   // 0x00000001437DC6F0

// 0x0000000140902100
void* sub_0000000140902100(void** pArg1, void* pArg2)
{
    if (*pArg1 != pArg2)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        Fn_140902100 pLocal2 = pLocal1->pVtbl->p20;
        void* pLocal3 = *pArg1;
        pLocal2(pLocal1, pLocal3);
        *pArg1 = sub_00000001437DC6F0(pArg2);
    }
    return pArg1;
}
