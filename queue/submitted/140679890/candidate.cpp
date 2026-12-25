// The code of 0x00000001403FC310 with other addresses and constants; the names are placeholders.
extern "C" long _InterlockedExchangeAdd(long volatile* Addend, long Value);
#pragma intrinsic(_InterlockedExchangeAdd)

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration

struct Inner_141321170
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner_141321170();   // 0x00000001406787B0
};

struct RefCount_141321170
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;    // 0x08
    volatile long nWeaks;   // 0x0C
};

struct Shared_141321170
{
    void* pObject;
    RefCount_141321170* pRep;

    ~Shared_141321170();   // 0x00000001406787F0
};

struct Inner2_141321170
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner2_141321170();   // 0x00000001406798F0
};

struct Object_141321170_140679890
{
    Inner2_141321170 tFirst;                 // 0x00
    char unk0x18[0xF0];                     // 0x18
    Inner_141321170 t108;                // 0x108
    char unk0x40[0x60];                     // 0x120
    Shared_141321170 t180;               // 0x180
    ~Object_141321170_140679890();
};

// 0x0000000140679890
Object_141321170_140679890::~Object_141321170_140679890()
{
}
