// The game's allocator interface. Every operator new and delete goes through the current allocator; the first use
// installs the default one, which takes aligned blocks from the C runtime heap. Proved by 0x00000001405462D0
// (operator delete) with the vtables at 0x000000014169B820 (DefaultAllocator) and 0x000000014164FF38 (IAllocator),
// whose slot 0 is the compiler-made deleting destructor at 0x00000001405DB460.
#pragma once
#include <new>

extern "C" int __cdecl _purecall();

struct IAllocator
{
    virtual ~IAllocator() {}
    virtual void* Allocate(size_t nSize, size_t nAlignment) = 0;
    virtual void* Reallocate(void* pMemory, size_t nSize, size_t nAlignment) = 0;
    virtual int Slot3() = 0;    // the default allocator returns 0; no caller proves what it means yet
    virtual void Free(void* pMemory) = 0;
    virtual size_t GetSize(void* pMemory) = 0;
};

struct DefaultAllocator : IAllocator
{
    void* Allocate(size_t nSize, size_t nAlignment) override;
    void* Reallocate(void* pMemory, size_t nSize, size_t nAlignment) override;
    int Slot3() override;                                                          // 0x00000001406705F0
    void Free(void* pMemory) override;
    size_t GetSize(void* pMemory) override;
};

extern DefaultAllocator g_DefaultAllocator;
extern IAllocator* g_pAllocator;

inline IAllocator* GetAllocator()
{
    if (!g_pAllocator)
        g_pAllocator = new (&g_DefaultAllocator) DefaultAllocator;
    return g_pAllocator;
}

// Sized delete, which the compiler calls from deleting destructors. The image has no out-of-line copy: LTCG
// inlined it everywhere, so a unit's copy is never compared. It checks for null like the unsized one
// (0x1405462D0): the check shows where a deleting destructor calls an out-of-line destructor (0x1400661F0), and
// folds away where an inline destructor has stored through the pointer first.
void operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0
