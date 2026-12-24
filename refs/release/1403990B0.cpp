// Starting point from Iblis-2R, Release 0x1400E8220 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Allocator_1400E8220;
struct AllocatorVtbl_1400E8220
{
    void* pSlot0;
    void* (*Alloc)(Allocator_1400E8220* pThis, unsigned long long nSize, unsigned long long nAlign);
};
struct Allocator_1400E8220
{
    AllocatorVtbl_1400E8220* pVtbl;
};
Allocator_1400E8220* sub_00000001436E8960();   // 0x00000001436E8960

struct Array_1400E8220
{
    char* pData;                                // 0x00
    unsigned long long nCount;                  // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bNotOwned : 1;
};

// Grows the capacity by half (at least to the requested count) and allocates that many bytes.
// 0x00000001403990B0
void* sub_00000001403990B0(Array_1400E8220* pArray, unsigned long long nRequired)
{
    unsigned long long nCapacity = (pArray->nCapacity >> 1) + pArray->nCapacity;
    if (nCapacity < nRequired)
        nCapacity = nRequired;
    pArray->nCapacity = nCapacity;
    Allocator_1400E8220* pAllocator = sub_00000001436E8960();
    void* (*pfnAlloc)(Allocator_1400E8220*, unsigned long long, unsigned long long) = pAllocator->pVtbl->Alloc;
    return pfnAlloc(pAllocator, nCapacity, 0x10);
}
