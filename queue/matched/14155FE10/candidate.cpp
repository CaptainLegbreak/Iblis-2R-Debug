// iblis: std:c++17
// adds an empty element at the end
#include <new>
struct IMemory_1408A6560
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
extern void** g_0000000141C1DCD0;

struct Item_1408A6560
{
    int x;
    int y;
};

struct Vector_1408A6560
{
    Item_1408A6560* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    static __forceinline void* Allocate(unsigned long long nBytes, unsigned long long nAlignment)
    {
        return !nBytes ? nullptr : reinterpret_cast<IMemory_1408A6560*>((IMemory_1408A6560**)&g_0000000141C1DCD0)->Allocate(nBytes, nAlignment);
    }
    static __forceinline void MoveRange(Item_1408A6560* p, Item_1408A6560* pEnd, Item_1408A6560* pTo)
    {
        for (; p != pEnd; ++p, ++pTo)
            new (pTo) Item_1408A6560(*p);
    }
    void Reserve(unsigned long long nWanted);   // 0x00000001415623A0
    Item_1408A6560* Add();
};

// 0x000000014155FE10
Item_1408A6560* Vector_1408A6560::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_1408A6560* const pTo = pData + nSize;
    new (pTo) Item_1408A6560();
    ++nSize;
    return pTo;
}
