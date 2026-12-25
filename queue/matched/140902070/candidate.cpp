// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140902070)(void*, void*);
struct Object_140902070;
struct Object_140902070_1;
struct Object_140902070_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140902070
{
    char _unk0x00[0x20];
    Fn_140902070 p20;                       // 0x20
};
struct IAllocator_415AEB00
{
    Object_140902070* pVtbl;                // 0x00
};

void sub_0000000140901D70(void*);   // 0x0000000140901D70
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000140902070
void sub_0000000140902070(Object_140902070_1* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    Fn_140902070 pLocal2 = pLocal1->pVtbl->p20;
    void* pLocal3 = pArg1->p30;
    pLocal2(pLocal1, pLocal3);
    sub_0000000140901D70(pArg1);
}
