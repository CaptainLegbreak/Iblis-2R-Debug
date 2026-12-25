// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1406142F0)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1406142F0;
struct Object_1406142F0_1;
struct UNIT;
struct Object_1406142F0_1
{
    char _unk0x00[0x20];
    Fn_1406142F0 p20;                       // 0x20
};
struct Object_1406142F0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct IAllocator_415AEB00
{
    Object_1406142F0_1* pVtbl;              // 0x00
};

void* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
// iblis: differs its result is read at the size this caller uses
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001406142F0
void sub_00000001406142F0(void* pArg1)
{
    if (!pArg1)
        return;
    Object_1406142F0* pLocal1 = (Object_1406142F0*)UnitGetMonsterData((UNIT*)pArg1);
    if (!pLocal1)
        return;
    if (pLocal1->p40)
    {
        IAllocator_415AEB00* pLocal2 = bc::AllocatorInstance();
        Fn_1406142F0 pLocal3 = pLocal2->pVtbl->p20;
        void* pLocal4 = pLocal1->p40;
        pLocal3(pLocal2, pLocal4);
        pLocal1->p40 = nullptr;
    }
}
