#include <cstring>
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

struct Entry_1408E98C0
{
    float fX;                               // 0x00
    float fY;                               // 0x04
    int n08;                                // 0x08
};

struct Vector_1408E98C0
{
    Entry_1408E98C0* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    Entry_1408E98C0* Begin() { return pData; }
    Entry_1408E98C0* End() { return pData + nSize; }
    // Moves [pLast, End()) down to pFirst.
    __forceinline void Erase(Entry_1408E98C0* pFirst, Entry_1408E98C0* pLast)
    {
        if (pFirst != pLast)
        {
            unsigned long long nMoved = End() - pLast;
            memmove(pFirst, pLast, nMoved * sizeof(Entry_1408E98C0));
            Entry_1408E98C0* pNewEnd = pFirst + nMoved;
            nSize = pNewEnd - pData;
        }
    }
    void ResizeTo(unsigned long long nNewSize);   // 0x0000000141DA3580
    void Resize();
};

// Resizes the vector to 9 elements: drops those past the new size, or grows (by half again at least).
// 0x0000000141DA3780
void Vector_1408E98C0::Resize()
{
    ResizeTo(9);
}
