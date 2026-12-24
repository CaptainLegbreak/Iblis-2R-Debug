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

struct Array_14027E660
{
    void* pData;                            // 0x00
    unsigned long long nCount;              // 0x08
    long long nCapacity;                    // 0x10

    Array_14027E660() : pData(nullptr), nCount(0), nCapacity(0) {}
    Array_14027E660(Array_14027E660&& tOther);
    ~Array_14027E660();
};

struct Entry_14027E660
{
    int n00;                                // 0x00
    Array_14027E660 t08;                            // 0x08
};

struct Vector_14027E660
{
    Entry_14027E660* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x0000000140A25D50
    Entry_14027E660& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x0000000140A16E40
Entry_14027E660& Vector_14027E660::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Entry_14027E660* pTo = pData + nSize;
    new (pTo) Entry_14027E660();
    ++nSize;
    return *pTo;
}
