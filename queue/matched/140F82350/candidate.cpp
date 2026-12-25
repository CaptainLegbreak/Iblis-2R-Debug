// The code of 0x00000001405D9AF0 with other addresses and constants; the names are placeholders.
extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
namespace bc
{
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

struct Inner_141472710
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner_141472710();   // 0x0000000140386370
};

class RefCount_141472710
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();

    long volatile nUses;    // 0x08
    long volatile nWeaks;   // 0x0C

    void DecWeakRef()
    {
        long nCount = _InterlockedExchangeAdd(&nWeaks, -1);
        if (nCount - 1 == 0)
            DeleteThis();
    }

    void DecRef()
    {
        if (_InterlockedExchangeAdd(&nUses, -1) == 1)
        {
            Destroy();
            DecWeakRef();
        }
    }
};

struct SharedPtr_141472710
{
    void* pObject;                  // 0x00
    RefCount_141472710* pRefCount;  // 0x08

    ~SharedPtr_141472710();   // 0x000000014040E250
};

struct Outer_141472710_140F82350
{
    Inner_141472710 tFirst;         // 0x00
    char pad18[0x40];               // 0x18
    Inner_141472710 t58;        // 0x58
    char pad40[0x40];               // 0x70
    SharedPtr_141472710 tB0;    // 0xB0

    ~Outer_141472710_140F82350();
};

// 0x0000000140F82350
Outer_141472710_140F82350::~Outer_141472710_140F82350()
{
}
