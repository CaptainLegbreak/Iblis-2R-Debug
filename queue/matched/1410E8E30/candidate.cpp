// iblis: std:c++17
// adds an element at the end and gives it back
#include <new>
struct IMemory_1404C95B0
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct MemoryTable_1404C95B0
{
    void* pSlot0;
    void* (*pAllocate)(IMemory_1404C95B0* pThis, unsigned long long nSize, unsigned long long nAlignment);
};
IMemory_1404C95B0* sub_00000001436E8960();   // 0x00000001436E8960

struct Shared_1404C95B0
{
    void* pObject;                          // 0x00
    void* pCount;                           // 0x08

    Shared_1404C95B0();   // 0x0000000141062D10
    Shared_1404C95B0(Shared_1404C95B0&& t);   // 0x0000000141062D10
};
struct Triple_1404C95B0
{
    float x;
    float y;
    float z;
};
struct Item_1404C95B0
{
    Shared_1404C95B0 tOwner;                        // 0x00
    Triple_1404C95B0 tFrom;                         // 0x10
    Triple_1404C95B0 tTo;                           // 0x1C
};
void sub_00000001401742E0(Item_1404C95B0* pFirst, Item_1404C95B0* pLast);

struct Vector_1404C95B0
{
    Item_1404C95B0* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    static __forceinline void* Allocate(unsigned long long nBytes, unsigned long long nAlignment)
    {
        IMemory_1404C95B0* const pMemory = sub_00000001436E8960();
        void* (*const pAllocate)(IMemory_1404C95B0*, unsigned long long, unsigned long long) = (*reinterpret_cast<MemoryTable_1404C95B0**>(pMemory))->pAllocate;
        return pAllocate(pMemory, nBytes, nAlignment);
    }
    static __forceinline void MoveRange(Item_1404C95B0* p, Item_1404C95B0* pEnd, Item_1404C95B0* pTo)
    {
        for (; p != pEnd; ++p, ++pTo)
            new (pTo) Item_1404C95B0(static_cast<Item_1404C95B0&&>(*p));
    }
    void Reserve(unsigned long long nWanted);   // 0x00000001411310F0
    Item_1404C95B0* Add();
};

// 0x00000001410E8E30
Item_1404C95B0* Vector_1404C95B0::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_1404C95B0* const pTo = pData + nSize;
    new (pTo) Item_1404C95B0();
    ++nSize;
    return pTo;
}
