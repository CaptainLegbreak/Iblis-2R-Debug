// Destructor of an object holding two inline-or-heap arrays (at +0x08 and +0x58) after a shared reference (+0x00):
// each array is destroyed, then the reference dropped (the last one destroys and frees the object), in reverse member
// order.
#include <atomic>
#include <intrin.h>
struct Array_000000014078BEF0
{
    unsigned int nHeader; // count, top bit set when the elements are on the heap
    void* pHeap;          // 0x08

    void* Data()
    {
        return (int)nHeader < 0 ? pHeap : (void*)(((unsigned long long)this + 0xF) & ~7ull);
    }
};

#pragma intrinsic(_InterlockedExchangeAdd)
typedef void (*Free_00000001405A5060)(void* pMemory, int nFlags);
extern Free_00000001405A5060 g_0000000141CF8068;
void sub_0000000140771F10(void* pMemory, int nFlags);

struct Shared_140F12700
{
    virtual void Destroy(int nFlags);
    volatile long nRefs; // 0x08
};

struct SharedRef_140F12700
{
    Shared_140F12700* pShared;

    ~SharedRef_140F12700();   // 0x00000001414C4120
};

struct Slot_14077D500;
void sub_000000014077D500(Slot_14077D500* pData, int nFirst, int nCount);
void sub_000000014077BB60(Array_000000014078BEF0* pArray);

struct OwnedArray_140F12700
{
    Array_000000014078BEF0 tArray;

    void* Data()
    {
        return (int)tArray.nHeader < 0 ? tArray.pHeap : (void*)(((unsigned long long)&tArray.pHeap + 7) & ~7ull);
    }

    ~OwnedArray_140F12700();   // 0x0000000141DFC310
};

struct Object_140F12700
{
    SharedRef_140F12700 tShared; // 0x00
    OwnedArray_140F12700 tFirst; // 0x08
    char unk0x18[0x40];
    OwnedArray_140F12700 tSecond; // 0x58

    ~Object_140F12700();
};

// 0x0000000141FD5100
Object_140F12700::~Object_140F12700()
{
}
