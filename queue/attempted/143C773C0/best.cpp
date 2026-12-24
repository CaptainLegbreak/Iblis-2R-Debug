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
    Name_140BFB190 t00;                             // 0x00
    Text_140BFB190 t58;                             // 0x58
    unsigned long long nF0;   // 0xF0
    int nF8;   // 0xF8
    unsigned long long n100;   // 0x100
    int n108;   // 0x108
    int n10C;   // 0x10C
    int n110;   // 0x110
    int n114;   // 0x114
    int n118;   // 0x118
    int n11C;   // 0x11C
    bool b120;   // 0x120

    sub_0000000140BB3000_Entry() = default;
    sub_0000000140BB3000_Entry(sub_0000000140BB3000_Entry&& o);   // 0x0000000143C7AFA0
};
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
    new (pTo) sub_0000000140BB3000_Entry();
    ++nSize;
    return *pTo;
}
