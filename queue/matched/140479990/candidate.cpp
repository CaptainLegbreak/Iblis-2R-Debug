#include "D2R/Allocator.h"

struct IAllocator_415AEB00 : IAllocator {};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// A string that owns its buffer unless the top bit of its capacity is set.
struct String_1408DD570
{
    char* pData;                            // 0x00
    unsigned long long nLength;             // 0x08
    long long nCapacity;                    // 0x10
    char aInline[16];                       // 0x18

    __forceinline ~String_1408DD570()
    {
        if (nCapacity >= 0)
        {
            char* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
        }
    }
};

struct Vector_1408DD570
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    long long nCapacity;                    // 0x10

    __forceinline ~Vector_1408DD570()
    {
        if (nCapacity >= 0)
        {
            void* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
            pData = nullptr;
        }
    }
};

struct Handle_14090BB60;
void sub_000000014090BB60(Handle_14090BB60* pHandle);
void Release(void* pObject);

struct Handle_1408DD570
{
    char data[0x10];

    __forceinline ~Handle_1408DD570() { sub_000000014090BB60((Handle_14090BB60*)this); }
};
struct Object_1408DD570
{
    String_1408DD570 tName;                 // 0x008
    char unk0x030[0xA0];
    Handle_1408DD570 tHandle;               // 0x0D0
    Vector_1408DD570 tItems;                // 0x0E0
    char unk0x0f8[8];
    void* pOwned;                           // 0x100

    Object_1408DD570();
    virtual void Vf0();
    virtual ~Object_1408DD570();   // 0x00000001404774B0
    __forceinline void Clear()
    {
        tItems.nSize = 0;
        sub_000000014090BB60((Handle_14090BB60*)&tHandle);
        if (pOwned)
            Release(pOwned);
    }
};

// the constructor makes the compiler emit the vtable and the deleting destructor (a helper: not compared)
Object_1408DD570::Object_1408DD570() {}

// 0x0000000140479990 thunk vdtor:Object_1408DD570
