// iblis: std:c++17
// adds an empty element at the end
#include <new>
struct IMemory_140BFC7A0
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct MemoryTable_140BFC7A0
{
    void* pSlot0;
    void* (*pAllocate)(IMemory_140BFC7A0* pThis, unsigned long long nSize, unsigned long long nAlignment);
};
IMemory_140BFC7A0* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct String_140876550
{
    char* pText;                            // 0x00
    unsigned long long nLength;             // 0x08
    unsigned long long nRoom : 63;          // 0x10
    unsigned long long bBorrowed : 1;
    char aText[0x11];                       // 0x18

    __forceinline String_140876550()
    {
        nLength = 0;
        pText = aText;
        *pText = 0;
        nRoom = 16;
        bBorrowed = 1;
    }
    String_140876550(String_140876550&& other);
    __forceinline ~String_140876550()
    {
        if (!bBorrowed)
        {
            void* const pOld = pText;
            sub_00000001436E8960()->Free(pOld);
        }
    }
};
struct Item_140BFC7A0
{
    char aData[0x68];
};
void Item_140BFC7A0_Ctor(Item_140BFC7A0* pThis);   // 0x0000000142D4FE70

struct Vector_140BFC7A0
{
    Item_140BFC7A0* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    static __forceinline void* Allocate(unsigned long long nBytes, unsigned long long nAlignment)
    {
        IMemory_140BFC7A0* const pMemory = sub_00000001436E8960();
        void* (*const pAllocate)(IMemory_140BFC7A0*, unsigned long long, unsigned long long) = (*reinterpret_cast<MemoryTable_140BFC7A0**>(pMemory))->pAllocate;
        return pAllocate(pMemory, nBytes, nAlignment);
    }
    static __forceinline void MoveRange(Item_140BFC7A0* p, Item_140BFC7A0* pEnd, Item_140BFC7A0* pTo)
    {
        for (; p != pEnd; ++pTo, ++p)
            new (pTo) Item_140BFC7A0(static_cast<Item_140BFC7A0&&>(*p));
    }
    static __forceinline void DestroyRange(Item_140BFC7A0* p, Item_140BFC7A0* pEnd)
    {
        for (; p != pEnd; ++p)
            p->~Item_140BFC7A0();
    }
    void Reserve(unsigned long long nWanted);   // 0x0000000142D54C10
    Item_140BFC7A0* Add();
};

// 0x0000000142D4E720
Item_140BFC7A0* Vector_140BFC7A0::Add()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Item_140BFC7A0* const pTo = pData + nSize;
    Item_140BFC7A0_Ctor(new (pTo) Item_140BFC7A0());
    ++nSize;
    return pTo;
}
