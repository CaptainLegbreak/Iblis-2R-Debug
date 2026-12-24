// Starting point from Iblis-2R, Release 0x141483BA0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <new>

struct IAllocator
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct DefaultAllocator
{
    const void* pVtbl;
};
extern const char g_000000014169B820[];
extern DefaultAllocator g_DefaultAllocator;
extern IAllocator* g_pAllocator;

inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
    {
        g_DefaultAllocator.pVtbl = g_000000014169B820;
        g_pAllocator = reinterpret_cast<IAllocator*>(&g_DefaultAllocator);
    }
    return g_pAllocator;
}

struct Object_141483770
{
    Object_141483770();
};

// Allocates a 0x90-byte object through the global allocator and constructs it.
// 0x0000000145A00910
void* sub_0000000145A00910()
{
    void* pMemory = GetAllocator()->Alloc(0x90, 16);
    if (pMemory)
        return ((void*)new (pMemory) Object_141483770());
    return nullptr;
}
