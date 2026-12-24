// Starting point from Iblis-2R, Release 0x1411FC140 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator
{
    virtual void Slot0();
    virtual void Slot1();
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

// The inlined operator delete: installs the default allocator on first use.
inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
    {
        g_DefaultAllocator.pVtbl = g_000000014169B820;
        g_pAllocator = reinterpret_cast<IAllocator*>(&g_DefaultAllocator);
    }
    return g_pAllocator;
}

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// Array whose negative capacity marks storage it does not own.
struct Array_1411FC140
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    long long nCapacity;                    // 0x10

    ~Array_1411FC140()
    {
        if (nCapacity >= 0)
        {
            void* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
        }
    }

    static void operator delete(void* pMemory)
    {
        GetAllocator()->Free(pMemory);
    }
};

struct Owner_1411FC140
{
    char unk0x00[0x18];
    Array_1411FC140* pArray;                // 0x18
    int nState;                             // 0x20

    void Reset();
};

// Frees the owned array when in state 1, then clears the state.
// 0x0000000144E5BE60
void Owner_1411FC140::Reset()
{
    if (nState == 1)
        delete pArray;
    nState = 0;
}
