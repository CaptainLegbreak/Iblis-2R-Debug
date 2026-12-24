// Starting point from Iblis-2R, Release 0x1411157A0 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct Object_14111FF30
{
    Object_14111FF30();
};

struct Owner_1411157A0
{
    char _unk0x00[0x88];
    void* pValue;                                    // +0x88
    int nValueCase;                                  // +0x90
};

// Mutable getter for oneof case 110: switches the oneof to it and allocates the 0x58-byte message the first time.
// 0x0000000144BB8050
void* sub_0000000144BB8050(Owner_1411157A0* pOwner)
{
    if (pOwner->nValueCase != 110)
    {
        pOwner->nValueCase = 110;
        void* pMemory = GetAllocator()->Alloc(0x58, 0x10);
        pOwner->pValue = pMemory ? ((void*)new (pMemory) Object_14111FF30()) : nullptr;
    }
    return pOwner->pValue;
}
