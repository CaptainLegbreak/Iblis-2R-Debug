
#include <cstring>

struct sub_0000000140B4D810_Allocator;
struct Pool_140B4D860
{
    sub_0000000140B4D810_Allocator* pAllocator;      // +0x00
    char _unk0x08[0x70];
    void* pMemory;                                   // +0x78
    char _unk0x80[0x4];
    int nCount;                                      // +0x84
    char _unk0x88[0xC];
    int nState;                                      // +0x94
};

struct Entry_140ADBFF0
{
    struct Owner_140ADBFF0* pOwner;         // 0x00
    int nType;                              // 0x08
    unsigned int nSize;                     // 0x0C
    void* pContext;                         // 0x10
    void* pData;                            // 0x18
};

struct Owner_140ADBFF0
{
    char unk0x00[0x30];
    Pool_140B4D860 tEntryPool; // 0x30
    char unk0xC8[0xF0 - 0xC8];
    char* pShared;                          // 0xF0
    char unk0xF8[0x178 - 0xF8];
    int nEntries;                           // 0x178
};

void* sub_00000001435D9880(Pool_140B4D860* pPool);   // 0x00000001435D9880
void* sub_000000014354EA80(void* pArena, unsigned int nSize);   // 0x000000014354EA80

// Allocates an entry, copies the payload into the shared arena and counts it.
// 0x00000001435D8A30
Entry_140ADBFF0* sub_00000001435D8A30(Owner_140ADBFF0* pOwner, int nType, unsigned int nSize, void* pContext, const void* pSrc)
{
    Entry_140ADBFF0* pEntry = (Entry_140ADBFF0*)sub_00000001435D9880(&pOwner->tEntryPool);
    pEntry->pOwner = pOwner;
    pEntry->nType = nType;
    pEntry->nSize = nSize;
    pEntry->pContext = pContext;
    pEntry->pData = sub_000000014354EA80(pOwner->pShared + 0x890, nSize);
    memcpy(pEntry->pData, pSrc, nSize);
    ++pOwner->nEntries;
    return pEntry;
}
