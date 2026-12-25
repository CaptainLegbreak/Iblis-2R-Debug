// The code of 0x00000001413D0BC0 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_141693140;
struct Object_141693140_1;
struct Object_141693140
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_141693140_1
{
    Object_141693140* p00;              // 0x00
};

namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000141693140
void sub_0000000141693140(void* pArg1, void* pArg2)
{
    Object_141693140_1* pLocal1 = (Object_141693140_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x258), 16);
}
