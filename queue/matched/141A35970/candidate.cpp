// A compiler-made scalar deleting destructor with an inline destructor: two strings freed through the shared
// allocator, a member with its own destructor, an owned polymorphic object, then the base's vtable.
#include "D2R/Allocator.h"

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Text_1413ACDD0
{
    char* pData;                    // 0x00
    unsigned long long nSize;       // 0x08
    long long nCapacity;            // 0x10, negative while pData is the local buffer
    char aBuffer[16];               // 0x18

    Text_1413ACDD0();
    ~Text_1413ACDD0()
    {
        if (nCapacity >= 0)
        {
            char* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
            pData = nullptr;
        }
    }
};

struct Member_1413ACDD0
{
    char unk00[0x50];
    Member_1413ACDD0();
    ~Member_1413ACDD0();
};

struct Owned_1413ACDD0
{
    virtual ~Owned_1413ACDD0();
};

struct OwnedPtr_1413ACDD0
{
    Owned_1413ACDD0* p;
    ~OwnedPtr_1413ACDD0() { delete p; }
};

struct Base_1413ACDD0
{
    Base_1413ACDD0();
    virtual ~Base_1413ACDD0() {}
};

struct Object_1413ACDD0 : Base_1413ACDD0
{
    OwnedPtr_1413ACDD0 tOwned;      // 0x08
    char unk10[8];                  // 0x10
    Member_1413ACDD0 tMember;       // 0x18
    Text_1413ACDD0 tFirst;          // 0x68
    Text_1413ACDD0 tSecond;         // 0x90

    Object_1413ACDD0();
    ~Object_1413ACDD0() override;   // 0x0000000141A1A410
};

// the constructor makes the compiler emit the vtable and its deleting destructor (a helper: not compared)
Object_1413ACDD0::Object_1413ACDD0() {}

// 0x0000000141A35970 thunk vdtor:Object_1413ACDD0
