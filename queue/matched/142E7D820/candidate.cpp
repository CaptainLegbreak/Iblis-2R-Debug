// iblis: std:c++17
#include <atomic>
#include <new>
#include <string.h>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Entry_1405C7E30
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    unsigned short n40;                     // 0x40
    struct Pair { unsigned short a; unsigned short b; 
        void Set(unsigned short x, unsigned short y)
        {
            a = x;
            b = y;
        }
    } t42;
    unsigned short n46;                     // 0x46
    unsigned short n48;                     // 0x48
    unsigned short n4A;                     // 0x4A
    unsigned char b4C;                      // 0x4C
    unsigned char b4D;                      // 0x4D
    unsigned char b4E;                      // 0x4E
    unsigned char b4F;                      // 0x4F
    int an50[3];                            // 0x50
    int an5C[41];                           // 0x5C

    Entry_1405C7E30();   // 0x0000000142E7F350
    Entry_1405C7E30(Entry_1405C7E30&& tOther);   // 0x0000000142E7F350
    ~Entry_1405C7E30();
};

struct Vector_1405C7E30
{
    Entry_1405C7E30* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x0000000142CF9700
    Entry_1405C7E30& EmplaceBack();
};

// Appends a default element and returns it.
// 0x0000000142E7D820
Entry_1405C7E30& Vector_1405C7E30::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Entry_1405C7E30* pTo = pData + nSize;
    new (pTo) Entry_1405C7E30();
    ++nSize;
    return *pTo;
}
