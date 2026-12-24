// iblis: std:c++17
// adds an empty element at the end
#include <new>
struct IMemory_1404B0220
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct MemoryTable_1404B0220
{
    void* pSlot0;
    void* (*pAllocate)(IMemory_1404B0220* pThis, unsigned long long nSize, unsigned long long nAlignment);
};
IMemory_1404B0220* sub_00000001436E8960();   // 0x00000001436E8960

struct Text_1404B0220
{
    char* pText;                            // 0x00
    unsigned long long nLength;             // 0x08
    unsigned long long nRoom : 63;          // 0x10
    unsigned long long bBorrowed : 1;
    char aText[0x20];                       // 0x18

    Text_1404B0220();   // 0x00000001403D3CA0
    void sub_00000001401F2C90(Text_1404B0220* pOther);
    Text_1404B0220(Text_1404B0220&& t);   // 0x00000001403D3CA0
    __forceinline ~Text_1404B0220()
    {
        if (!bBorrowed)
        {
            void* const pOld = pText;
            sub_00000001436E8960()->Free(pOld);
        }
    }
};
struct Item_1404B0220
{
    int n00 = 0;                            // 0x00
    Text_1404B0220 tText;                           // 0x08

    Item_1404B0220() {}
    Item_1404B0220(Item_1404B0220&& t) : n00(t.n00), tText(static_cast<Text_1404B0220&&>(t.tText)) {}
};

struct Vector_1404B0220
{
    Item_1404B0220* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    static __forceinline void* Allocate(unsigned long long nBytes, unsigned long long nAlignment)
    {
        IMemory_1404B0220* const pMemory = sub_00000001436E8960();
        void* (*const pAllocate)(IMemory_1404B0220*, unsigned long long, unsigned long long) = (*reinterpret_cast<MemoryTable_1404B0220**>(pMemory))->pAllocate;
        return pAllocate(pMemory, nBytes, nAlignment);
    }
    static __forceinline void MoveRange(Item_1404B0220* p, Item_1404B0220* pEnd, Item_1404B0220* pTo)
    {
        for (; p != pEnd; ++p, ++pTo)
            new (pTo) Item_1404B0220(static_cast<Item_1404B0220&&>(*p));
    }
    static __forceinline void DestroyRange(Item_1404B0220* p, Item_1404B0220* pEnd)
    {
        for (; p != pEnd; ++p)
            p->~Item_1404B0220();
    }
    void Reserve(unsigned long long nWanted);   // 0x000000014103C220
    Item_1404B0220* Add();
};

// 0x0000000141033290
Item_1404B0220* Vector_1404B0220::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_1404B0220* const pTo = pData + nSize;
    new (pTo) Item_1404B0220();
    ++nSize;
    return pTo;
}
