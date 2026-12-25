// The code of 0x00000001419B5190 with other addresses and constants; the names are placeholders.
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

    ~Inner_141321170();   // 0x0000000143531190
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

    ~Shared_141321170();   // 0x0000000143530B40
};

struct Inner2_141321170
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner2_141321170();   // 0x0000000143531190
};

struct Object_141321170_143531140
{
    Inner2_141321170 tFirst;                 // 0x00
    char unk0x18[0x30];                     // 0x18
    Inner_141321170 t48;                // 0x48
    char unk0x40[8];                     // 0x60
    Shared_141321170 t68;               // 0x68
    ~Object_141321170_143531140();
};

// 0x0000000143531140
Object_141321170_143531140::~Object_141321170_143531140()
{
}
