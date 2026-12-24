// iblis: std:c++17
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlign);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
#include <new>

struct Storage_14006E5A0;
Storage_14006E5A0* sub_000000014006E5A0(Storage_14006E5A0* pDest, Storage_14006E5A0* pSource);
struct Tagged14005F1C0;
void sub_000000014005EF70(Tagged14005F1C0* pTagged);

struct Callable_14007FDA0
{
    virtual void Destroy(int nFlags);
};
// A function object kept in place, or outside with the lowest bit of the pointer set.
union Tag_14007FB10
{
    unsigned char bHeap : 1;
    unsigned long long nTagged;
};
struct Function_14007FDA0
{
    unsigned char aStorage[0x28];           // 0x00
    Function_14007FDA0();   // 0x00000001403AFE00
 { Tag().nTagged = 1; }
    __forceinline Tag_14007FB10& Tag() { return *(Tag_14007FB10*)this; }
    Function_14007FDA0(const Function_14007FDA0& tOther);   // 0x00000001403AFE00
    Function_14007FDA0& operator=(const Function_14007FDA0& tOther);   // 0x00000001403B0120
    __forceinline void Copy(const Function_14007FDA0& tOther) { sub_000000014006E5A0((Storage_14006E5A0*)this, (Storage_14006E5A0*)&tOther); }
    __forceinline Callable_14007FDA0* Get()
    {
        if (Tag().bHeap)
            return (Callable_14007FDA0*)(Tag().nTagged & ~1ull);
        return (Callable_14007FDA0*)this;
    }
    __forceinline void Reset()
    {
        Callable_14007FDA0* pCallable = Get();
        if (pCallable)
        {
            pCallable->Destroy(0);
            sub_000000014005EF70((Tagged14005F1C0*)this);
        }
    }
    ~Function_14007FDA0();   // 0x00000001403B0000
};
struct Entry_14007FDA0
{
    Function_14007FDA0 tFunction;           // 0x00
    void* pContext;                         // 0x28
};
struct Array_14007FDA0;
void sub_000000014007FDA0(Array_14007FDA0* pArray, Entry_14007FDA0* pTo);
__forceinline Entry_14007FDA0* AllocateEntries(unsigned long long nCount)
{
    return (Entry_14007FDA0*)sub_00000001436E8960()->Allocate(nCount * sizeof(Entry_14007FDA0), 0x10);
}
struct Array_14007FDA0
{
    Entry_14007FDA0* pData;                 // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;       // set when the memory is not owned

    __forceinline void Reserve(unsigned long long nNeeded)
    {
        if (nNeeded > nCapacity)
        {
            unsigned long long nNew = nCapacity + (nCapacity >> 1);
            if (nNew < nNeeded)
                nNew = nNeeded;
            nCapacity = nNew;
            Entry_14007FDA0* pNew = AllocateEntries(nNew);
            sub_000000014007FDA0(this, pNew);
            bNotOwned = 0;
            pData = pNew;
        }
    }
    void Add(const Entry_14007FDA0& tEntry);   // 0x00000001403B1960
};
struct Callbacks_14007FB10
{
    Array_14007FDA0 tEntries;               // 0x00
    unsigned long long nNextId;             // 0x18

    unsigned long long sub_00000001403B1450(const Function_14007FDA0& tFunction);
};

// 0x00000001403B1450
unsigned long long Callbacks_14007FB10::sub_00000001403B1450(const Function_14007FDA0& tFunction)
{
    Entry_14007FDA0 tEntry;
    tEntry.tFunction = tFunction;
    tEntry.pContext = (void*)nNextId++;
    tEntries.Add(tEntry);
    return (unsigned long long)tEntry.pContext;
}
