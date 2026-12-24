// iblis: std:c++17
#include <intrin.h>
#include <new>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// A reference count block: strong count at +8.
struct RefCount_1404E9F00
{
    void* pVtbl;
    long nUses;                         // 0x08
    long nWeaks;                        // 0x0C

    bool IncrefNz()
    {
        volatile long& nVolatileUses = reinterpret_cast<volatile long&>(nUses);
        long nCount = __iso_volatile_load32(reinterpret_cast<volatile int*>(&nVolatileUses));
        while (nCount != 0)
        {
            const long nOld = _InterlockedCompareExchange(&nVolatileUses, nCount + 1, nCount);
            if (nOld == nCount)
                return true;
            nCount = nOld;
        }
        return false;
    }
};

// A reference that keeps its object only if it is still alive when copied.
struct Ref_1404E9F00
{
    void* pObject;
    RefCount_1404E9F00* pRep;

    Ref_1404E9F00(const Ref_1404E9F00& tOther) : pObject(tOther.pObject), pRep(tOther.pRep)
    {
        if (pRep && !pRep->IncrefNz())
            pObject = nullptr;
    }
};

inline void Copy_1404E9F00(const Ref_1404E9F00* pFirst, const Ref_1404E9F00* pLast, Ref_1404E9F00* pDest)
{
    for (; pFirst != pLast; ++pFirst, ++pDest)
        new (pDest) Ref_1404E9F00(*pFirst);
}

// A vector with room for four references of its own; the top bit of the capacity word says it uses that room.
struct RefVector_1404E9F00
{
    Ref_1404E9F00* pData;                       // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bNotOwned : 1;
    unsigned long long aBuffer[8];              // 0x18

    RefVector_1404E9F00(const RefVector_1404E9F00& tOther);   // 0x0000000140674D30
};

struct Object_1404E9F00
{
    RefVector_1404E9F00 tRefs;          // 0x00
    int nValue58;                       // 0x58
    unsigned long long nValue60;        // 0x60

    Object_1404E9F00(const Object_1404E9F00& tOther);
};

// 0x00000001406781D0
Object_1404E9F00::Object_1404E9F00(const Object_1404E9F00& tOther)
    : tRefs(tOther.tRefs), nValue58(tOther.nValue58), nValue60(tOther.nValue60)
{
}
