// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14350BE10)(void*, void*);
struct Object_14350BE10;
struct Object_14350BE10
{
    char _unk0x00[0x20];
    Fn_14350BE10 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_14350BE10* pVtbl;                // 0x00
};

extern void* g_000000014B07BC30;   // 0x000000014B07BC30
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014350BE10
int sub_000000014350BE10()
{
    if (g_000000014B07BC30)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        pLocal1->pVtbl->p20(pLocal1, g_000000014B07BC30);
        g_000000014B07BC30 = nullptr;
    }
    return 1;
}
