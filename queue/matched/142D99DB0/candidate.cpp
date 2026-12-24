struct IAllocator_415AEB00;
struct AllocatorVtbl
{
    void* pSlot0;
    void* (*Alloc)(IAllocator_415AEB00* pThis, unsigned long long nSize, unsigned long long nAlign);   // 0x08
    void* pSlot2;
    void* pSlot3;
    void (*Free)(IAllocator_415AEB00* pThis, void* pMemory);   // 0x20
};
struct IAllocator_415AEB00
{
    AllocatorVtbl* pVtbl;
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

inline void Release(void* pMemory)
{
    IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
    pAllocator->pVtbl->Free(pAllocator, pMemory);
}

struct Entry_14047E1D0
{
    char aData[0x540];
};
Entry_14047E1D0* sub_000000014047E1D0(const Entry_14047E1D0* pFirst, const Entry_14047E1D0* pLast, Entry_14047E1D0* pDest);
void sub_000000014047E150(Entry_14047E1D0* pFirst, Entry_14047E1D0* pLast);
Entry_14047E1D0* sub_000000014047E290(const Entry_14047E1D0* pFirst, const Entry_14047E1D0* pLast, Entry_14047E1D0* pDest);

struct Array_141525470
{
    Entry_14047E1D0* pData;               // 0x00
    unsigned long long nSize;               // 0x08
    union
    {
        struct
        {
            unsigned long long nCapacity : 63;      // 0x10
            unsigned long long bNotOwned : 1;
        };
        unsigned long long nCapacityBits;           // 0x10
    };

    __forceinline void SetStorage(Entry_14047E1D0* pStorage, unsigned long long nCount)
    {
        pData = pStorage;
        bNotOwned = 0;
        nCapacity = nCount;
    }

    Array_141525470& operator=(const Array_141525470& tOther);   // 0x0000000141565680
};
extern Array_141525470 g_000000014B01C918;   // 0x000000014B01C918

// Copies an array of 0x540-byte entries over the global one. The first parameter, the global itself at every call, was
// dropped by the link.
// 0x0000000142D99DB0
Array_141525470* sub_0000000142D99DB0(Array_141525470* pUnused, const Array_141525470* pOther)
{
    return &(g_000000014B01C918 = *pOther);
}
