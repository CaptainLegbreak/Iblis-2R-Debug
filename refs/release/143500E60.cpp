// Starting point from Iblis-2R, Release 0x140AA8C30 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: eh:sc
struct IAllocator
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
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

struct Span_140AA8C30
{
    const char* pData;
    unsigned long long nSize;
    Span_140AA8C30(const Span_140AA8C30& o) : pData(o.pData), nSize(o.nSize) {}
};

struct Object_140AA8C30
{
    char unk0x00[0x28];

    static void* operator new(unsigned long long nSize)
    {
        void* pMemory = GetAllocator()->Allocate(nSize, 0x10);
        if (!pMemory)
            return nullptr;
        return pMemory;
    }
    static void operator delete(void* pMemory, unsigned long long nSize);
    Object_140AA8C30(void* pOwner, Span_140AA8C30 tName);   // 0x0000000143501090
};

// Owns the object; empty after a move.
struct Ptr_140AA8C30
{
    Object_140AA8C30* pObject;
    Ptr_140AA8C30(Object_140AA8C30* p) : pObject(p) {}
    Ptr_140AA8C30(const Ptr_140AA8C30& o) : pObject(o.pObject) {}
    ~Ptr_140AA8C30();
};

struct Owner_140AA8C30
{
    Ptr_140AA8C30 sub_0000000143500E60(const Span_140AA8C30* pName);
};

// 0x0000000143500E60
Ptr_140AA8C30 Owner_140AA8C30::sub_0000000143500E60(const Span_140AA8C30* pName)
{
    return Ptr_140AA8C30(new Object_140AA8C30(this, *pName));
}
