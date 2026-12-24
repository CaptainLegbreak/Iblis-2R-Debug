// Starting point from Iblis-2R, Release 0x140037480 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001402C6EF0  dynamic initializer: a global array of 3 int values
// copied from an initializer list into memory from the default allocator, freed at exit.

#include <cstring>

#pragma function(memcpy)
extern "C" int __cdecl atexit(void (__cdecl* pfnFunc)());

struct sub_00000001402C6EF0_Allocator;
typedef void* (*sub_00000001402C6EF0_AllocFn)(sub_00000001402C6EF0_Allocator* pThis, unsigned long long nSize, unsigned long long nAlign);
struct sub_00000001402C6EF0_AllocatorVtbl
{
    void* pfnSlot0;
    sub_00000001402C6EF0_AllocFn pfnAlloc;   // 0x08
};
struct sub_00000001402C6EF0_Allocator
{
    sub_00000001402C6EF0_AllocatorVtbl* pVtbl;
};

sub_00000001402C6EF0_Allocator* sub_00000001436E8960();   // 0x00000001436E8960
void sub_00000001415270C0();

extern void* g_0000000141D37888;
extern unsigned long long g_0000000141D37890;
extern unsigned long long g_0000000141D37898;

// 0x00000001402C6EF0
void sub_00000001402C6EF0()
{
    int aInit[3] = { 0x6, 0x18, 0xE0 };
    sub_00000001402C6EF0_Allocator* pAllocator = sub_00000001436E8960();
    sub_00000001402C6EF0_AllocFn pfnAlloc = pAllocator->pVtbl->pfnAlloc;
    int* pData = (int*)pfnAlloc(pAllocator, sizeof(aInit), 0x10);
    g_0000000141D37888 = pData;
    g_0000000141D37898 = 3;
    memcpy(pData, aInit, sizeof(aInit));
    g_0000000141D37890 = 3;
    atexit(sub_00000001415270C0);
}
