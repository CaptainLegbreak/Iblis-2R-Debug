#include <new>

struct Allocator_1436E8960
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

struct DefaultAllocator_1436E8960 : Allocator_1436E8960
{
    DefaultAllocator_1436E8960();   // 0x00000001436E8A00
};

extern DefaultAllocator_1436E8960 g_000000014B07C1F0;   // 0x000000014B07C1F0

namespace bc {
Allocator_1436E8960* AllocatorInstance();
}

// 0x00000001436E8960
Allocator_1436E8960* bc::AllocatorInstance()
{
    static Allocator_1436E8960* volatile s_pAllocator = new (&g_000000014B07C1F0) DefaultAllocator_1436E8960();
    return s_pAllocator;
}
