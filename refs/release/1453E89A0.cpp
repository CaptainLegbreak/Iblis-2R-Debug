// Starting point from Iblis-2R, Release 0x14133D5F0 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct Message_13CB7D0;
Message_13CB7D0* sub_000000014133D380(Message_13CB7D0* p);

// Installs the default allocator on first use (inlined into each caller).
inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
    {
        g_DefaultAllocator.pVtbl = g_000000014169B820;
        g_pAllocator = reinterpret_cast<IAllocator*>(&g_DefaultAllocator);
    }
    return g_pAllocator;
}

// Allocates a 0xC8 byte object through the default allocator and constructs it.
// 0x00000001453E89A0
void* sub_00000001453E89A0()
{
    void* pMemory = GetAllocator()->Alloc(0xB8, 16);
    if (pMemory)
    {
        return ((void*)sub_000000014133D380((Message_13CB7D0*)pMemory));
    }

    return 0;
}
