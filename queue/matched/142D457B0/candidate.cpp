// The code of 0x0000000142CDEF10 with other addresses and constants; the names are placeholders.
struct IAllocator_415AEB00;
struct Object_142D457B0;
struct Object_142D457B0_1;
struct Object_142D457B0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D457B0_1
{
    Object_142D457B0* p00;              // 0x00
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000142D457B0
void* sub_0000000142D457B0(void* pArg1, void* pArg2)
{
    Object_142D457B0_1* pLocal1 = (Object_142D457B0_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    return ((void* (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 0x103D8), 16);
}
