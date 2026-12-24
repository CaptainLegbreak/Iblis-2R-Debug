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

struct Element_1409E38C0
{
    struct Array
    {
        void* pData;                        // 0x00
        unsigned long long nSize;           // 0x08
        unsigned long long nCapacity : 63;  // 0x10
        unsigned long long bNotOwned : 1;

        Array()
        {
            nSize = 0;
            pData = nullptr;
            nCapacity = 0;
            bNotOwned = 0;
        }
    };
    Array t00;                              // 0x00
    unsigned long long n18;                 // 0x18
    unsigned long long n20;                 // 0x20

    Element_1409E38C0();   // 0x0000000140339830
};
Element_1409E38C0* sub_00000001409E9210(Element_1409E38C0* pFirst, Element_1409E38C0* pLast, Element_1409E38C0* pTo);
void sub_00000001409E38C0(Element_1409E38C0* pFirst, Element_1409E38C0* pLast);

struct Vector_1409E73B0
{
    Element_1409E38C0* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x00000001403365D0
    Element_1409E38C0& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x00000001435019F0
Element_1409E38C0& Vector_1409E73B0::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Element_1409E38C0* pTo = pData + nSize;
    new (pTo) Element_1409E38C0();
    ++nSize;
    return *pTo;
}
