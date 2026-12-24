// iblis: std:c++17
#include <atomic>
#include <new>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// A growable array with room for 32 elements inside it.
struct Inline_14088BCE0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity;           // 0x10, top bit: the storage is not owned
    unsigned long long aLocal[32];          // 0x18

    Inline_14088BCE0();   // 0x0000000142C869A0
    Inline_14088BCE0(const Inline_14088BCE0& tOther);   // 0x0000000142C869A0
    void Assign(const Inline_14088BCE0* pOther);
};

struct Element_14088C010
{
    unsigned long long n00;                 // 0x00
    Inline_14088BCE0 t08;                           // 0x08
};
void sub_000000014088C010(Element_14088C010* pFirst, Element_14088C010* pLast);

struct Vector_14088BCE0
{
    Element_14088C010* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x0000000142F15A10
    Element_14088C010& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x0000000142F0BA70
Element_14088C010& Vector_14088BCE0::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Element_14088C010* pTo = pData + nSize;
    new (pTo) Element_14088C010();
    ++nSize;
    return *pTo;
}
