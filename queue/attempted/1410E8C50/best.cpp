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

struct String_14059BEE0
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;
    char szLocal[0x40];                     // 0x18

    String_14059BEE0()
    {
        nSize = 0;
        pData = szLocal;
        nCapacity = 15;
        bNotOwned = 1;
        *pData = 0;
        nCapacity = 0x3F;
    }
    String_14059BEE0(String_14059BEE0&& tOther);   // 0x00000001405D9CC0
};
struct Block_14059BEE0
{
    float af00[16];                         // 0x00
};

struct alignas(16) Record_140548680
{
    int n00;                                // 0x00
    alignas(16) Block_14059BEE0 t10;                // 0x10
    String_14059BEE0 t50;                           // 0x50
    unsigned long long nA8;                 // 0xA8
    int nB0;                                // 0xB0
};
void sub_0000000140548680(Record_140548680* pFirst, Record_140548680* pLast);

struct Vector_14059BEE0
{
    Record_140548680* pData;                         // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Reserve(unsigned long long nRequired);   // 0x0000000141130F70
    Record_140548680& EmplaceBack();
};

// Appends an empty element and returns it.
// 0x00000001410E8C50
Record_140548680& Vector_14059BEE0::EmplaceBack()
{
    if (nSize == nCapacity)
        Reserve(nCapacity + 1);
    Record_140548680* pTo = pData + nSize;
    new (pTo) Record_140548680();
    ++nSize;
    return *pTo;
}
