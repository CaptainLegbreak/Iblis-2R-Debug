#include <intrin.h>

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Alloc(unsigned long long nSize, unsigned long long nAlign);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct RefCountBase_1413029B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;                // 0x08
    volatile long nWeaks;               // 0x0C
};

// A shared pointer: the object and its reference count.
struct SharedPtr_1413029B0
{
    void* pObject;
    RefCountBase_1413029B0* pRep;

    ~SharedPtr_1413029B0()
    {
        RefCountBase_1413029B0* pOld = pRep;
        if (pOld && _InterlockedExchangeAdd(&pOld->nUses, -1) == 1)
        {
            pOld->Destroy();
            long nWeaks = _InterlockedExchangeAdd(&pOld->nWeaks, -1);
            if (nWeaks - 1 == 0)
                pOld->DeleteThis();
        }
    }
};

struct Node_1413029B0
{
    Node_1413029B0* pNext;              // 0x00
    unsigned long long nKey;            // 0x08
    SharedPtr_1413029B0 tValue;         // 0x10
};

static __forceinline unsigned long long HashKey_1413029B0(unsigned long long nKey)
{
    unsigned long long h = nKey;
    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDull;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ull;
    return h ^ (h >> 33);
}

struct HashMap_1413029B0
{
    unsigned long long nBuckets;        // 0x00
    Node_1413029B0** ppBuckets;         // 0x08
    unsigned long long nCount;          // 0x10

    __forceinline void Erase(unsigned long long nKey);   // 0x0000000141A43D00
};



struct Owner_1413029B0
{
    char unk0x00[0x68];
    HashMap_1413029B0 tMap;             // 0x68

    void Remove(unsigned long long nKey);
};

// Removes the entry for this 64-bit key from the owner's map, dropping its shared value.
// 0x00000001447C93C0
void Owner_1413029B0::Remove(unsigned long long nKey)
{
    tMap.Erase(nKey);
}
