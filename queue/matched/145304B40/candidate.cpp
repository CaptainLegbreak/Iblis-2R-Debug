struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
extern "C" long _InterlockedExchangeAdd(long volatile* pAddend, long nValue);
#pragma intrinsic(_InterlockedExchangeAdd)

union Tagged14005F1C0 { unsigned char bHeap : 1; unsigned long long nValue; };
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
struct Callable_14131D440 { virtual void Destroy(unsigned int nFlags); };

struct Func0_14131D440 { Tagged14005F1C0 tTagged; void* aStorage[4]; ~Func0_14131D440(); };   // 0x000000014162B440
struct Func1_14131D440 { Tagged14005F1C0 tTagged; void* aStorage[4]; ~Func1_14131D440(); };   // 0x000000014162B440
struct Func2_14131D440 { Tagged14005F1C0 tTagged; void* aStorage[4]; ~Func2_14131D440(); };   // 0x0000000140356920
struct Func3_14131D440 { Tagged14005F1C0 tTagged; void* aStorage[4]; ~Func3_14131D440(); };   // 0x0000000145304A00

struct String_14131D440 { char* pData; unsigned long long nSize; long long nCapacity; ~String_14131D440(); };   // 0x00000001403871B0
struct RefCount_14131D440 { virtual void Slot0(); virtual void Slot1(); virtual void Destroy(); virtual void DeleteThis(); volatile long nUses; volatile long nWeaks; };
struct Shared_14131D440 { void* pObject; RefCount_14131D440* pRep; ~Shared_14131D440(); };   // 0x0000000145304A70

struct Record_14131D440
{
    Func0_14131D440 tFirst;              // 0x00
    Func1_14131D440 tSecond;             // 0x28
    Func2_14131D440 tThird;              // 0x50
    Func3_14131D440 tFourth;             // 0x78
    char padA0[0xB0 - 0xA0];
    String_14131D440 sName;              // 0xB0
    Shared_14131D440 tShared;            // 0xC8
    ~Record_14131D440();
};

// 0x0000000145304B40
Record_14131D440::~Record_14131D440()
{
}
