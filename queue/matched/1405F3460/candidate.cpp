// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1405F3460)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1405F3460;
struct Object_1405F3460_1;
struct Object_1405F3460_1
{
    char _unk0x00[0x20];
    Fn_1405F3460 p20;                       // 0x20
};
struct Object_1405F3460
{
    char _unk0x00[0x10];
    Object_1405F3460* p10;                  // 0x10
};
struct IAllocator_415AEB00
{
    Object_1405F3460_1* pVtbl;              // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x00000001405F3460
void sub_00000001405F3460(Object_1405F3460** pArg1, unsigned int* pArg2)
{
    Object_1405F3460* pLocal1 = *pArg1;
    while (pLocal1)
    {
        Object_1405F3460* pLocal2 = pLocal1->p10;
        IAllocator_415AEB00* pLocal3 = bc::AllocatorInstance();
        pLocal3->pVtbl->p20(pLocal3, pLocal1);
        *pArg2 = (unsigned int)((unsigned long long)*pArg2 - 24);
        pLocal1 = pLocal2;
    }
    *pArg1 = nullptr;
}
