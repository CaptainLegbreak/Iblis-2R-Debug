#include <intrin.h>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

struct StringA0_14050F2E0
{
    char* pData;
    unsigned long long nSize;
    long long nCapacity;
    char aBuffer[0xA0];
    ~StringA0_14050F2E0();   // 0x0000000140366EE0
};
struct String80_14050F2E0
{
    char* pData;
    unsigned long long nSize;
    long long nCapacity;
    char aBuffer[0x80];
    ~String80_14050F2E0();   // 0x0000000140572060
};
struct String40_14050F2E0
{
    char* pData;
    unsigned long long nSize;
    long long nCapacity;
    char aBuffer[0x40];
    ~String40_14050F2E0();   // 0x0000000140572060
};

class RefCount_14050F2E0
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();

    long volatile nUses;
    long volatile nWeaks;
};

struct SharedRef_14050F2E0
{
    void* pObject;
    RefCount_14050F2E0* pRefCount;
    ~SharedRef_14050F2E0();   // 0x0000000141066C60
};

struct SharedPtr_14050F2E0
{
    void* pObject;
    RefCount_14050F2E0* pRefCount;
    ~SharedPtr_14050F2E0();   // 0x0000000140679190
};

struct Owner_14050F2E0
{
    char unk0x00[0x08];
    StringA0_14050F2E0 tFirst;
    String40_14050F2E0 tSecond;
    String80_14050F2E0 tThird;
    StringA0_14050F2E0 tFourth;
    SharedRef_14050F2E0 tRef;
    SharedPtr_14050F2E0 tPtr;

    ~Owner_14050F2E0();
};

// 0x00000001412CE820
Owner_14050F2E0::~Owner_14050F2E0()
{
}
