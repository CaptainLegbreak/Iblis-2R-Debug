// The code of 0x0000000144B03B30 with other addresses and constants; the names are placeholders.
// iblis: std:c++17

typedef void (*Fn_140367000)(void*, void*, int);
struct Object_140367000;
struct Object_140367000
{
    char _unk0x00[0x8];
    Fn_140367000 p08;                       // 0x08
};
struct IAllocator_415AEB00
{
    Object_140367000* pVtbl;                // 0x00
};

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x000000014158EFD0
};

// 0x0000000140367000
void sub_0000000140367000(void* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p08(pLocal1, pArg1, 4);
}
