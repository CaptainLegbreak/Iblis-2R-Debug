#include <intrin.h>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

class RefCount_140909E40
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();

    long volatile nUses;    // 0x08
    long volatile nWeaks;   // 0x0C
};

struct Shared_140909E40
{
    void* p;                            // 0x00
    RefCount_140909E40* pRefCount;      // 0x08

    ~Shared_140909E40()
    {
        RefCount_140909E40* pCount = pRefCount;
        if (pCount && _InterlockedExchangeAdd(&pCount->nUses, -1) == 1)
        {
            pCount->Destroy();
            if (_InterlockedExchangeAdd(&pCount->nWeaks, -1) == 1)
                pCount->DeleteThis();
        }
    }
};

struct SharedVector_14025BD10
{
    Shared_140909E40* pData;            // 0x00
    unsigned long long nCount;          // 0x08

    ~SharedVector_14025BD10();
};
void sub_000000014025BD10(SharedVector_14025BD10* pVector);



struct String_1400357E0
{
    char* pData;                                     // 0x00
    unsigned long long nSize;                        // 0x08
    unsigned long long nCapacity;                    // 0x10
    char aBuffer[16];                                // 0x18

    ~String_1400357E0();   // 0x0000000140908F50
};

struct Entry_140909E40
{
    char _unk0x00[0x10];
    String_1400357E0 tName;             // 0x10
    char _unk0x38[0x8];
    SharedVector_14025BD10 tItems;      // 0x40

    ~Entry_140909E40();
};

// 0x0000000140909000
Entry_140909E40::~Entry_140909E40()
{
}
