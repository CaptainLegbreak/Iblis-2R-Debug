// Starting point from Iblis-Resurrected, ReleaseAssert 0x140A1E7A0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Frees the block through the global allocator (vtable slot +0x20).

struct DamageAllocator;

struct DamageAllocatorVTable
{
    void (*pReserved0)();
    void* (*pfAlloc)(DamageAllocator* pAllocator, size_t nSize, size_t nAlign);   // +0x08
    void (*pReserved10[2])();
    void (*pfFree)(DamageAllocator* pAllocator, void* pBlock);                    // +0x20
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

DamageAllocator* FOG_GetAllocator();   // 0x00000001436E8960

// 0x00000001419FB760
void sub_00000001419FB760(void* pBlock)
{
    DamageAllocator* pAllocator = FOG_GetAllocator();
    pAllocator->pVTable->pfFree(pAllocator, pBlock);
}
