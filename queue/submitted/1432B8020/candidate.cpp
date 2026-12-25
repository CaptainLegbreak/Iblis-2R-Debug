// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1432B8020)(void*, void*, int);
struct Object_1432B8020;
struct Object_1432B8020
{
    char _unk0x00[0x8];
    Fn_1432B8020 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_1432B8020* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001432B8020
void* sub_00000001432B8020(void* pArg1, long long nArg2)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    return pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 16), 16);
}
