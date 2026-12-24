// Starting point from Iblis-2R, Release 0x140758200 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00;
typedef void* (*sub_000000014002CC70_AllocFn)(IAllocator_415AEB00* pThis, unsigned long long nSize, unsigned long long nAlign);
struct sub_000000014002CC70_AllocatorVtbl
{
    void* pfnSlot0;
    sub_000000014002CC70_AllocFn pfnAlloc;   // 0x08
};
struct IAllocator_415AEB00
{
    sub_000000014002CC70_AllocatorVtbl* pVtbl;
};

IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
void* sub_0000000140B43480(void* pMemory, unsigned long long nSize);

extern bool g_0000000141E80BD0;
extern IAllocator_415AEB00* g_0000000141C1BEB8;
extern void* g_0000000141C1BEC0;
extern unsigned long long g_0000000141C1BEC8;
extern void* g_0000000141C1BED0;

struct Object_140758200;

// On first use, takes 40 MB (0x2800000) from the default allocator and sets a heap up in it; returns the object.
// 0x00000001419C9130
Object_140758200* sub_00000001419C9130(Object_140758200* pThis)
{
    if (!g_0000000141E80BD0)
    {
        IAllocator_415AEB00* pAllocator = sub_00000001436E8960();
        g_0000000141C1BEB8 = pAllocator;
        sub_000000014002CC70_AllocFn pfnAlloc = pAllocator->pVtbl->pfnAlloc;
        void* pMemory = pfnAlloc(pAllocator, 0x2800000, 0x10);
        g_0000000141C1BEC0 = pMemory;
        g_0000000141C1BEC8 = 0x2800000;
        g_0000000141C1BED0 = sub_0000000140B43480(pMemory, 0x2800000);
        g_0000000141E80BD0 = true;
    }
    return pThis;
}
