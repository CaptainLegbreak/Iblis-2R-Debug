// Ported from D2R 93847 0x00000001413AE800 by tools/port93847.py (pair: same code, exact). The 93847 comments below are kept.
// 0x0000000140D8B500  tree node copy
// D2R-only: copy constructor of a 32-byte tree node (a byte, an int, and a blz-style vector of child nodes). The
// vector copy allocates exactly the source's count (align 16) from the engine allocator at 0x1412063C0 (vtable +8
// allocates), keeps the count as its capacity, and copy-constructs each child (the recursive call). The copy loop
// keeps one induction variable (dest = src + (data - first)): written as a byte offset from the first source element.

#include <new>

typedef unsigned long long size_t;
#define __PLACEMENT_NEW_INLINE

struct DamageAllocator;

struct DamageAllocatorVTable
{
    void (*pReserved0)();
    void* (*pfAlloc)(DamageAllocator* pAllocator, size_t nSize, size_t nAlign);   // +0x08
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

struct IAllocator_415AEB00;
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

template <typename T>
struct D2NodeVectorStrc
{
    T* pData;                                        // +0x00
    unsigned long long nSize;                        // +0x08
    unsigned long long nCapacity;                    // +0x10

};

struct D2TreeNodeStrc;
void CopyChildren(D2NodeVectorStrc<D2TreeNodeStrc>* pDest, const D2NodeVectorStrc<D2TreeNodeStrc>* pSrc);   // 0x0000000140C932D0

struct D2TreeNodeStrc
{
    unsigned char nType;                             // +0x00
    int nValue;                                      // +0x04
    D2NodeVectorStrc<D2TreeNodeStrc> tChildren;      // +0x08

    D2TreeNodeStrc(const D2TreeNodeStrc& tOther);
};

// 0x0000000140D8B500
D2TreeNodeStrc::D2TreeNodeStrc(const D2TreeNodeStrc& tOther) : nType(tOther.nType), nValue(tOther.nValue)
{
    CopyChildren(&tChildren, &tOther.tChildren);
}
