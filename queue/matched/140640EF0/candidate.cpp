// 0x0000000140640EF0  D2Client\src\UI\LootFilter.cpp
// D2R-only (loot filter). Removes an item code from the rule's equipment codes (+0x78) or misc item codes (+0xE0).
// Each is a hash set of ints (bucket count, buckets, size): MurmurHash3's 64-bit finalizer, chains walked by link.

#include "D2Assert.h"

struct DamageAllocator;

struct DamageAllocatorVTable
{
    void (*pReserved[4])();
    void (*pfFree)(DamageAllocator* pAllocator, void* pBlock);   // +0x20
};

struct DamageAllocator
{
    const DamageAllocatorVTable* pVTable;
};

DamageAllocator* FOG_GetAllocator();   // 0x00000001436E8960

__forceinline unsigned long long LootFilterHash(unsigned long long nHash)
{
    nHash ^= nHash >> 33;
    nHash *= 0xFF51AFD7ED558CCD;
    nHash ^= nHash >> 33;
    nHash *= 0xC4CEB9FE1A85EC53;
    return nHash;
}

struct LootFilterCodeNode
{
    LootFilterCodeNode* pNext;                         // +0x00
    unsigned int nCode;                                // +0x08
};

struct LootFilterCodeSet
{
    unsigned long long nBucketCount;                   // +0x00
    LootFilterCodeNode** ppBuckets;                    // +0x08
    unsigned long long nSize;                          // +0x10

    __forceinline LootFilterCodeNode** BucketFor(const unsigned int& nCode)
    {
        unsigned long long nHash = LootFilterHash(nCode);
        nHash ^= nHash >> 33;
        D2_ASSERT(ppBuckets);
        return &ppBuckets[nHash & (nBucketCount - 1)];
    }

    void Erase(const unsigned int& nCode);   // 0x0000000140647810
};

struct LootFilterRule
{
    char _unk0x00[0x78];
    LootFilterCodeSet tEquipmentCodes;                 // +0x78
    char _unk0x90[0xE0 - 0x90];
    LootFilterCodeSet tMiscItemCodes;                  // +0xE0
};

// 0x0000000140640EF0
void sub_0000000140640EF0_RemoveCode(LootFilterRule* pRule, unsigned int nCode, bool bEquipment)
{
    LootFilterCodeSet& tCodes = bEquipment ? pRule->tEquipmentCodes : pRule->tMiscItemCodes;
    tCodes.Erase(nCode);
}
