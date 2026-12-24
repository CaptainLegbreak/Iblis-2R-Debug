// Starting point from Iblis-2R, Release 0x140BA5FD0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Source by chat 2r-cl07 (claude), released as a near miss; it matches since match.py learned more of what link-time code generation does.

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

struct Block_140BA5FD0;

// A string with a 0x3C-character inline buffer; the capacity's top bit marks a buffer it does not own.
struct String_140076EE0
{
    char* pData;                                // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bNotOwned : 1;
    char aInline[0x3D];                         // 0x18

    ~String_140076EE0()
    {
        if (!bNotOwned)
        {
            void* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};
String_140076EE0* sub_0000000140076EE0(String_140076EE0* pString, const char* szText);

struct Buffer_140BA5FD0
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10

    ~Buffer_140BA5FD0()
    {
        if (nCapacity >= 0)
        {
            void* p = pData;
            sub_00000001436E8960()->Free(p);
        }
    }
};

struct Block_140BA5FD0
{
    Buffer_140BA5FD0 tBuffer;               // 0x00
    void* aData[8];                         // 0x18

    Block_140BA5FD0(Block_140BA5FD0&& other);
    Block_140BA5FD0(String_140076EE0&& other) : Block_140BA5FD0(reinterpret_cast<Block_140BA5FD0&&>(other)) {}
};

struct Result_140BA5FD0
{
    void* aData[2];

    ~Result_140BA5FD0();
};

struct Optional_140BA5FD0
{
    explicit Optional_140BA5FD0(String_140076EE0&& tValue) : bHasValue(true)
    {
        new (aStorage) Block_140BA5FD0(static_cast<String_140076EE0&&>(tValue));
    }

    alignas(8) unsigned char aStorage[sizeof(Block_140BA5FD0)];   // 0x00
    bool bHasValue;                         // 0x58

    Optional_140BA5FD0(Optional_140BA5FD0&& other) : bHasValue(other.bHasValue)
    {
        if (bHasValue)
            new (aStorage) Block_140BA5FD0(static_cast<Block_140BA5FD0&&>(other.Get()));
    }

    Block_140BA5FD0& Get()
    {
        return *reinterpret_cast<Block_140BA5FD0*>(aStorage);
    }

    ~Optional_140BA5FD0()
    {
        if (bHasValue)
            Get().~Block_140BA5FD0();
        bHasValue = false;
    }

    Result_140BA5FD0 sub_0000000140BA58F0();
};

// Builds a name from the given text, wraps it as the optional the resolver takes, and returns the resolver's result.
// 0x0000000143CCF0B0
Result_140BA5FD0 sub_0000000143CCF0B0(const char* const& szText)
{
    String_140076EE0 tName;
    sub_0000000140076EE0(&tName, szText);
    Optional_140BA5FD0 tOptional(static_cast<String_140076EE0&&>(tName));
    return tOptional.sub_0000000140BA58F0();
}
