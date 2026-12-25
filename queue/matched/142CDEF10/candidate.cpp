// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_142CDEF10;
struct Object_142CDEF10_1;
struct Object_142CDEF10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142CDEF10_1
{
    Object_142CDEF10* p00;              // 0x00
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000142CDEF10
void* sub_0000000142CDEF10(void* pArg1, void* pArg2)
{
    Object_142CDEF10_1* pLocal1 = (Object_142CDEF10_1*)bc::AllocatorInstance();
    void* pLocal2 = pLocal1->p00->p08;
    return ((void* (*)(void*, void*, int))pLocal2)(pLocal1, (void*)((long long)pArg2 * 328), 16);
}
