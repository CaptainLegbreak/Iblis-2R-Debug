// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_14535CFE0)(void*, void*, int);
struct Object_14535CFE0;
struct Object_14535CFE0
{
    char _unk0x00[0x8];
    Fn_14535CFE0 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_14535CFE0* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014535CFE0
void* sub_000000014535CFE0(void* pArg1, long long nArg2)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    return pLocal1->pVtbl->p08(pLocal1, (void*)(nArg2 * 200), 16);
}
