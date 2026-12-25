// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14100BF80)(void*, void*);
struct Object_14100BF80;
struct Object_14100BF80
{
    char _unk0x00[0x20];
    Fn_14100BF80 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_14100BF80* pVtbl;                // 0x00
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x000000014100BF80
void sub_000000014100BF80(void* pArg1, void* pArg2)
{
    if (0)
        sub_00000001403D13F0(&pArg2);
    if (pArg1)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        pLocal1->pVtbl->p20(pLocal1, pArg1);
    }
}
