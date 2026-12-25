// Makes a room search's record with the program's allocator.
// iblis: std:c++17
#include <new>

struct IAllocator
{
    virtual void sub_00();
    virtual void* Allocate(unsigned __int64 nSize, unsigned __int64 nAlignment);
};
struct D2UnitVector
{
    void* apUnits[3];                       // 0x00
    D2UnitVector();   // 0x000000014048CC30
};
struct D2Object_140C00920
{
    D2UnitVector tFound;                    // 0x00
    __int64 an18[5];                        // 0x18
};
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140C00920
D2Object_140C00920* sub_0000000140C00920(void* pUnused)
{
    IAllocator* pAllocator = sub_0000000141A00430();
    D2Object_140C00920* pObject = ::new (pAllocator->Allocate(64, 16)) D2Object_140C00920();
    return pObject;
}
