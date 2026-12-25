// The code of 0x00000001413D0BC0 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_1413D0C80;
struct Object_1413D0C80_1;
struct Object_1413D0C80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1413D0C80_1
{
    Object_1413D0C80* p00;              // 0x00
};

namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x00000001413D0C80
void sub_00000001413D0C80(void* pArg1, void* pArg2)
{
    Object_1413D0C80_1* pLocal1 = (Object_1413D0C80_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x130), 16);
}
