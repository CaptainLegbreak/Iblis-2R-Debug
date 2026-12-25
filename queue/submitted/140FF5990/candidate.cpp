// The code of 0x0000000140E9C9D0 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_140FF5990;
struct Object_140FF5990_1;
struct Object_140FF5990
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140FF5990_1
{
    Object_140FF5990* p00;              // 0x00
};

namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140FF5990
void sub_0000000140FF5990(void* pArg1, void* pArg2)
{
    Object_140FF5990_1* pLocal1 = (Object_140FF5990_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    ((void (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x2E8), 16);
}
