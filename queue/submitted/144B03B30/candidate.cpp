// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144B03B30)(void*, void*, int);
struct Object_144B03B30;
struct Object_144B03B30
{
    char _unk0x00[0x8];
    Fn_144B03B30 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_144B03B30* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};

// 0x0000000144B03B30
void sub_0000000144B03B30(void* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p08(pLocal1, pArg1, 16);
}
