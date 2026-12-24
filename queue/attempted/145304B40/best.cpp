struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct Callable_14131D440
{
    virtual void Destroy(unsigned int nFlags);
};

// A function object: the callable lives inline, or on the heap when the low bit of the first word is set.
struct Function_14131D440
{
    Tagged14005F1C0 tTagged;                // 0x00
    void* aStorage[4];                      // 0x08

    ~Function_14131D440();   // 0x000000014162B440
};

// A string whose buffer is freed (and forgotten) unless the top bit of the capacity marks it as not owned.
struct String_14131D440
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10

    ~String_14131D440();   // 0x00000001403871B0
};

struct RefCount_14131D440
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;    // 0x08
    volatile long nWeaks;   // 0x0C
};

struct Shared_14131D440
{
    void* pObject;                          // 0x00
    RefCount_14131D440* pRep;               // 0x08

    ~Shared_14131D440();   // 0x0000000145304A70
};

// Four callbacks, a name and a shared reference.
struct Record_14131D440
{
    Function_14131D440 tFirst;              // 0x00
    Function_14131D440 tSecond;             // 0x28
    Function_14131D440 tThird;              // 0x50
    Function_14131D440 tFourth;             // 0x78
    char padA0[0xB0 - 0xA0];
    String_14131D440 sName;                 // 0xB0
    Shared_14131D440 tShared;               // 0xC8

    ~Record_14131D440();
};

// 0x0000000145304B40
Record_14131D440::~Record_14131D440()
{
}
