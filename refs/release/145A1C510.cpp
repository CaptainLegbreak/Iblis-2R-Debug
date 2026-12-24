// Starting point from Iblis-2R, Release 0x141495E80 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct Message_141495990
{
    Message_141495990();
};

// Allocates a 0x118-byte object from the engine allocator and constructs it.
// 0x0000000145A1C510
void* sub_0000000145A1C510()
{
    void* pMemory = GetAllocator()->Alloc(0x118, 0x10);
    if (pMemory)
        return ((void*)new (pMemory) Message_141495990());
    return nullptr;
}
