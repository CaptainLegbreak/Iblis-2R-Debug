// Starting point from Iblis-2R, Release 0x140CD8F40 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <xmmintrin.h>

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// std::atomic as the compiler sees it: a plain access and a barrier the compiler may not move memory accesses across.
template<class T> struct Atomic
{
    T tValue;

    __forceinline operator T() const
    {
        _ReadWriteBarrier();
        const T t = tValue;
        _ReadWriteBarrier();
        return t;
    }
    __forceinline T operator=(T t)
    {
        _ReadWriteBarrier();
        tValue = t;
        _ReadWriteBarrier();
        return t;
    }
    __forceinline T volatile* operator&() { return &tValue; }
    __forceinline T const volatile* operator&() const { return &tValue; }
};
struct Data_140CD8F40
{
    char pad0[8];
    Atomic<long> nCount;                    // 0x08
};

struct Source_140CD8F40
{
    char pad00[0x40];
    float fX;                               // 0x40
    float fY;                               // 0x44
    float fZ;                               // 0x48
    char pad4C[0xA4 - 0x4c];
    unsigned int nSet;                      // 0xA4
    unsigned int nChanged;                  // 0xA8
};

struct Entry_140CD8F40
{
    char pad0[8];
    Data_140CD8F40* pData;                        // 0x08
    Source_140CD8F40* pSource;                    // 0x10
};

// A reference to an entry.
struct EntryRef_140CD8F40
{
    Entry_140CD8F40* pEntry;

    bool IsEmpty() const { return pEntry->pData ? pEntry->pData->nCount == 0 : true; }
    Source_140CD8F40* GetSource() const { return pEntry->pSource; }
};

struct Owner_140CD5180;
struct EntryRef_140CD5180;
bool sub_000000014403DDA0(Owner_140CD5180* pOwner, EntryRef_140CD5180* pRef, int nMode);   // 0x000000014403DDA0

// Sets three values of the entry's source, marks them as set and changed, then has the owner apply them.
// 0x000000014403A530
bool sub_000000014403A530(Owner_140CD5180* pOwner, EntryRef_140CD8F40* pRef, float fX, float fY, float fZ)
{
    if (!pRef->pEntry || pRef->IsEmpty())
        return false;
    Source_140CD8F40* pSource = pRef->GetSource();
    if (!pSource)
        return false;
    // non-original: the store is written as an intrinsic, which keeps it in front of the two flag words
    pSource->fX = fX;
    pSource->fZ = fZ;
    _mm_store_ss(&pSource->fY, _mm_set_ss(fY));
    pSource->nSet |= 0x1000;
    pSource->nChanged |= 0x1000;
    return sub_000000014403DDA0(pOwner, (EntryRef_140CD5180*)pRef, 0);
}
