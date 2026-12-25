// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142B9A150)(void*, void*);
struct Object_142B9A150;
struct Object_142B9A150
{
    char _unk0x00[0x20];
    Fn_142B9A150 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_142B9A150* pVtbl;                // 0x00
};

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000142B9A150
void sub_0000000142B9A150(void* pArg1, int nArg2, void* pArg3)
{
    if (0)
        sub_000000014093D850(&pArg1);
    if (0)
        sub_0000000140DFE360(&nArg2);
    if (pArg3)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        pLocal1->pVtbl->p20(pLocal1, pArg3);
    }
}
