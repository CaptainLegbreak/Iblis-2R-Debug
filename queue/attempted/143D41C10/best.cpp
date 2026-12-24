#include <new>
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Item_140BD7D40;
Item_140BD7D40* sub_0000000143D41670(Item_140BD7D40* pDest, Item_140BD7D40* pSrc);   // 0x0000000143D41670

struct String_140876550
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10  negative: pData is the local buffer
    char aBuffer[0x11];                     // 0x18

    String_140876550(String_140876550&& other);
    __forceinline ~String_140876550()
    {
        if (nCapacity >= 0)
        {
            char* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};
struct Optional_140BD6990
{
    alignas(8) char aStorage[sizeof(String_140876550)];   // 0x00
    bool bSet;                              // 0x30

    __forceinline String_140876550& Value() { return *reinterpret_cast<String_140876550*>(aStorage); }
    __forceinline Optional_140BD6990(Optional_140BD6990&& t) : bSet(t.bSet)
    {
        if (bSet)
            new (aStorage) String_140876550(static_cast<String_140876550&&>(t.Value()));
    }
    __forceinline ~Optional_140BD6990()
    {
        if (bSet)
            Value().~String_140876550();
    }
    __forceinline Optional_140BD6990& operator=(Optional_140BD6990&& t);
};
void sub_0000000140BD6990(Optional_140BD6990* pLeft, Optional_140BD6990* pRight);

Optional_140BD6990& Optional_140BD6990::operator=(Optional_140BD6990&& t);   // 0x0000000143D41540

// A plain value that may be missing.
template <class T> struct Optional_140BD76E0
{
    T tValue;
    bool bSet;

    __forceinline Optional_140BD76E0(const Optional_140BD76E0& t) : bSet(t.bSet)
    {
        if (bSet)
            tValue = t.tValue;
    }
    __forceinline void Swap(Optional_140BD76E0& t)
    {
        if (bSet && t.bSet)
        {
            const T tOld = tValue;
            tValue = t.tValue;
            t.tValue = tOld;
        }
        else if (bSet)
        {
            t.tValue = tValue;
            t.bSet = true;
            bSet = false;
        }
        else if (t.bSet)
        {
            tValue = t.tValue;
            bSet = true;
            t.bSet = false;
        }
    }
    Optional_140BD76E0& operator=(const Optional_140BD76E0& t);   // 0x0000000143D41540
};

struct Settings_140BD76E0
{
    unsigned long long n00;                 // 0x000
    char t08[0x60];                         // 0x008
    char t68[0x60];                         // 0x068
    Optional_140BD6990 tC8;                 // 0x0C8
    int n100;                               // 0x100
    Optional_140BD76E0<int> t104;           // 0x104
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    Optional_140BD76E0<int> t114;           // 0x114
    Optional_140BD76E0<int> t11C;           // 0x11C
    Optional_140BD76E0<int> t124;           // 0x124
    Optional_140BD76E0<int> t12C;           // 0x12C

    Settings_140BD76E0& operator=(Settings_140BD76E0&& t);
};

// 0x0000000143D41C10
Settings_140BD76E0& Settings_140BD76E0::operator=(Settings_140BD76E0&& t);   // 0x0000000143D41540
