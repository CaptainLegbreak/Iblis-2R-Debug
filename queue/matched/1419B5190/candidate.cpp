// Destroys the object's members in reverse order: the shared reference, then its two buffers.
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

    ~Inner_141321170();   // 0x0000000140335510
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

    ~Shared_141321170();   // 0x00000001419B4600
};

struct Inner2_141321170
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner2_141321170();   // 0x00000001419B4EA0
};

struct Object_141321170
{
    Inner2_141321170 tFirst;                 // 0x00
    char unk0x18[0x10];                     // 0x18
    Inner_141321170 tSecond;                // 0x28
    char unk0x40[0x18];                     // 0x40
    Shared_141321170 tShared;               // 0x58
    ~Object_141321170();
};

// 0x00000001419B5190
Object_141321170::~Object_141321170()
{
}
