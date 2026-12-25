// The code of 0x00000001457F06C0 with other addresses and constants; the names are placeholders.
// iblis: std:c++17
typedef unsigned long long size_t;

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(size_t nSize, size_t nAlign);
};
namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

struct PayloadInfo_14007FF80
{
    size_t nSize;                           // 0x00
    size_t nAlign;                          // 0x08
    bool bInline;                           // 0x10
};

struct IPayload_14007FF80
{
    virtual void Destroy(int nFlags);
    virtual void Unknown08();
    virtual void GetInfo(PayloadInfo_14007FF80* pInfo);
    virtual void MoveTo(void* pWhere);
};

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct Slot_14007FF80
{
    unsigned long long nValue;
    char aStorage[0x10];

    IPayload_14007FF80* Get()
    {
        return (*(unsigned char*)&nValue & 1) ? (IPayload_14007FF80*)(nValue & ~1ull) : (IPayload_14007FF80*)this;
    }

    void sub_0000000140384EC0(Slot_14007FF80* pOther);   // 0x0000000140384EC0
};

struct Record_1410B92B0_1403832F0
{
    Slot_14007FF80 tPayload;                // 0x00
    char pad28[0x10];
    void* pExtra;                           // 0x28

    Record_1410B92B0_1403832F0(Record_1410B92B0_1403832F0&& other);
};

// 0x00000001403832F0
Record_1410B92B0_1403832F0::Record_1410B92B0_1403832F0(Record_1410B92B0_1403832F0&& other)
{
    tPayload.sub_0000000140384EC0(&other.tPayload);
    pExtra = other.pExtra;
}
