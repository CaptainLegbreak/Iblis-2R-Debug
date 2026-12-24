// iblis: std:c++17
// adds an empty element at the end
#include <new>
struct IMemory_14088DDD0
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct MemoryTable_14088DDD0
{
    void* pSlot0;
    void* (*pAllocate)(IMemory_14088DDD0* pThis, unsigned long long nSize, unsigned long long nAlignment);
};
IMemory_14088DDD0* sub_00000001436E8960();   // 0x00000001436E8960

struct List_14088DDD0
{
    void* pItems;                           // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nRoom;               // 0x10, top bit: the room inside
    void* aRoom[1];                         // 0x18

    void Assign(List_14088DDD0* pOther);
    __forceinline List_14088DDD0()
    {
        nCount = 0;
        pItems = aRoom;
        nRoom = 0x8000000000000001;
    }
    __forceinline List_14088DDD0(List_14088DDD0&& t) : List_14088DDD0() { Assign(&t); }
};
struct String_14088E300
{
    char* pText;                            // 0x00
    unsigned long long nLength;             // 0x08
    unsigned long long nRoom : 63;          // 0x10
    unsigned long long bBorrowed : 1;
    char aText[0x60];                       // 0x18

    __forceinline String_14088E300()
    {
        nLength = 0;
        pText = aText;
        nRoom = 15;
        bBorrowed = 1;
        *pText = 0;
        nRoom = 95;
    }
    String_14088E300(String_14088E300&& other);
    __forceinline ~String_14088E300()
    {
        if (!bBorrowed)
        {
            void* const pOld = pText;
            sub_00000001436E8960()->Free(pOld);
        }
    }
};
struct Item_14088DDD0
{
    int n00 = 0;                            // 0x00
    int n04 = 0;                            // 0x04
    int n08 = 0;                            // 0x08
    int n0C = 0;                            // 0x0C
    void* p10 = nullptr;                    // 0x10
    void* p18 = nullptr;                    // 0x18
    void* p20 = nullptr;                    // 0x20
    void* p28 = nullptr;                    // 0x28
    void* p30 = nullptr;                    // 0x30
    List_14088DDD0 tList;                           // 0x38
    String_14088E300 tText;                 // 0x58
};
void sub_000000014088E030(Item_14088DDD0* pFirst, Item_14088DDD0* pLast);

struct Vector_14088DDD0
{
    Item_14088DDD0* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    static __forceinline void* Allocate(unsigned long long nBytes, unsigned long long nAlignment)
    {
        IMemory_14088DDD0* const pMemory = sub_00000001436E8960();
        void* (*const pAllocate)(IMemory_14088DDD0*, unsigned long long, unsigned long long) = (*reinterpret_cast<MemoryTable_14088DDD0**>(pMemory))->pAllocate;
        return pAllocate(pMemory, nBytes, nAlignment);
    }
    static __forceinline void MoveRange(Item_14088DDD0* p, Item_14088DDD0* pEnd, Item_14088DDD0* pTo)
    {
        for (; p != pEnd; ++pTo, ++p)
            new (pTo) Item_14088DDD0(static_cast<Item_14088DDD0&&>(*p));
    }
    void Reserve(unsigned long long nWanted);   // 0x0000000140A25A50
    Item_14088DDD0* Add();
};

// 0x0000000140A16B70
Item_14088DDD0* Vector_14088DDD0::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_14088DDD0* const pTo = pData + nSize;
    new (pTo) Item_14088DDD0();
    ++nSize;
    return pTo;
}
