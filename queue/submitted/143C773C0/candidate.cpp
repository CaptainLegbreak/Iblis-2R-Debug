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
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

// A string with room for 0x3C characters inside it.
struct Name_140BFB190
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char szLocal[0x40];                     // 0x18

    Name_140BFB190()
    {
        nSize = 0;
        pData = szLocal;
        *pData = 0;
        nCapacity = 0x3C;
        bNotOwned = 1;
    }
    Name_140BFB190(Name_140BFB190&& tOther);
};

// A string with room for 0x7C characters inside it.
struct Text_140BFB190
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char szLocal[0x80];                     // 0x18

    Text_140BFB190()
    {
        nSize = 0;
        pData = szLocal;
        *pData = 0;
        nCapacity = 0x7C;
        bNotOwned = 1;
    }
    Text_140BFB190(Text_140BFB190&& tOther);
};

struct sub_0000000140BB3000_Entry
{
    char aData[0x128];
};
void sub_0000000140BB3000_Entry_Ctor(sub_0000000140BB3000_Entry* pThis);   // 0x0000000143C7AFA0
void sub_0000000140B903A0(sub_0000000140BB3000_Entry* pFirst, sub_0000000140BB3000_Entry* pLast);

struct Vector_140BFB190
{
    sub_0000000140BB3000_Entry* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x0000000143C89AA0
    sub_0000000140BB3000_Entry& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x0000000143C773C0
sub_0000000140BB3000_Entry& Vector_140BFB190::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    sub_0000000140BB3000_Entry* pTo = pData + nSize;
    sub_0000000140BB3000_Entry_Ctor(new (pTo) sub_0000000140BB3000_Entry());
    ++nSize;
    return *pTo;
}
