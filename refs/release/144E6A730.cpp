// Starting point from Iblis-2R, Release 0x141204110 (another build of the same source): right about what the function does, not about Debug's exact form.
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

struct String_141204110
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10 (negative when the storage is not owned)

    ~String_141204110()
    {
        if (nCapacity >= 0)
        {
            char* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};

struct Message_141204110
{
    char unk0x00[0x38];
    union
    {
        String_141204110* pFirst;           // 0x38 (oneof member, case 10)
        String_141204110* pSecond;          // 0x38 (oneof member, case 11)
    };
    int nCase;                              // 0x40
};

// Clears the message's oneof: frees whichever string member it holds, then marks the oneof empty.
// 0x0000000144E6A730
void sub_0000000144E6A730(Message_141204110* pThis)
{
    switch (pThis->nCase)
    {
    case 10:
        if (String_141204110* pString = pThis->pFirst)
        {
            pString->~String_141204110();
            GetAllocator()->Free(pString);
        }
        break;
    case 11:
        if (String_141204110* pString = pThis->pSecond)
        {
            pString->~String_141204110();
            GetAllocator()->Free(pString);
        }
        break;
    }
    pThis->nCase = 0;
}
