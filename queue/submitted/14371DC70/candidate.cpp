// The code of 0x000000014370FE80 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_14371DC70;
struct Object_14371DC70_1;
struct Object_14371DC70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14371DC70_1
{
    Object_14371DC70* p00;              // 0x00
};

namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x000000014371DC70
void* sub_000000014371DC70(void* pArg1, void* pArg2)
{
    Object_14371DC70_1* pLocal1 = (Object_14371DC70_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    return ((void* (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x400), 16);
}
