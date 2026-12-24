// Starting point from Iblis-2R, Release 0x14097EFC0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Allocator_14097EFC0
{
    void* p00;
    void* p08;
    void (*pfnFree)(Allocator_14097EFC0* pAllocator, void* pMemory);   // 0x10
};

struct Buffers_14097EFC0
{
    void* pFirst;                                  // 0x00
    char pad08[0x10];
    unsigned int nMagic;                           // 0x18, 0xDEADBEEF while live
    char pad1C[0x0C];
    void* pSecond;                                 // 0x28
    void* pThird;                                  // 0x30
    Allocator_14097EFC0* pAllocator;               // 0x38
};

// Frees the three buffers of a live object through its allocator and marks it dead.
// 0x000000014323D8B0
void sub_000000014323D8B0(Buffers_14097EFC0* pBuffers)
{
    Allocator_14097EFC0* pAllocator = pBuffers->pAllocator;
    if (pBuffers->nMagic == 0xDEADBEEF)
    {
        if (pBuffers->pFirst)
            pAllocator->pfnFree(pAllocator, pBuffers->pFirst);
        pBuffers->pFirst = 0;
        if (pBuffers->pSecond)
            pAllocator->pfnFree(pAllocator, pBuffers->pSecond);
        pBuffers->pSecond = 0;
        if (pBuffers->pThird)
            pAllocator->pfnFree(pAllocator, pBuffers->pThird);
        pBuffers->pThird = 0;
        pBuffers->nMagic = 0;
    }
}
