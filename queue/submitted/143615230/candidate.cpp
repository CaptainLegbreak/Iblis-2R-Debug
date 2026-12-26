// iblis: std:c++17
// casc's container_index.cpp: space and index entries for a whole batch of keys. Names without a source are placeholders.
#include "D2Assert.h"
#include <string.h>
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void LogWrite(const char* szCategory, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450
// iblis: differs the library's own name and prototype

enum casResult
{
    casOk = 0,
    casNotFound = 3,
    casReadOnly = 5,
    casNotInitialized = 11,
    casExists = 12,
    casNoSpace = 14,
    casArchiveFull = 16
};
const char* sub_00000001435F0750(casResult nResult);   // 0x00000001435F0750

struct Allocator_143615230;
struct DefaultInit_143615230
{
    unsigned char _unk0x00;
};
extern const unsigned char g_000000014823CA5C;   // 0x000000014823CA5C

struct Key_143615230
{
    unsigned char aBytes[16];
    unsigned int GetBucket(unsigned char nSalt) const;   // 0x000000014361AE20
};
struct Location_143615230
{
    unsigned __int64 nOffset;           // 0x00
    unsigned int nSize;                 // 0x08
};
struct PublicEntry_143615230;
struct Entry_143615230
{
    Entry_143615230();   // 0x000000014361FA30
    Key_143615230 tKey;                 // 0x00
    Location_143615230 tLocation;       // 0x10
    bool b20;                           // 0x20
    bool b21;                           // 0x21
    void* _unk0x28;                     // 0x28
};
const PublicEntry_143615230* sub_00000001435FAC30(const Entry_143615230* pEntry);   // 0x00000001435FAC30
// iblis: differs the library's own name and prototype
struct KeyText_143615230
{
    char sz[40];
};
void sub_00000001435FAEB0(char* szText, const Key_143615230* pKey);   // 0x00000001435FAEB0
// iblis: differs the library's own name and prototype

struct IndexEntry_143615230
{
    unsigned char aKey[9];              // 0x00
    Location_143615230 tLocation;       // 0x10
};
struct IndexEntries_143615230           // blz::vector<IndexEntry>
{
    IndexEntries_143615230(Allocator_143615230* pAllocator);   // 0x000000014361F750
    ~IndexEntries_143615230();   // 0x0000000143620050
    void reserve(unsigned int nCount);   // 0x0000000143622350
    IndexEntry_143615230& emplace_back(unsigned char tDefault);   // 0x0000000143622270
    void pop_back();   // 0x0000000143622120
    bool empty() const;   // 0x00000001436218C0
    size_t size() const;   // 0x0000000143622380
    IndexEntry_143615230* data();   // 0x00000001436217B0
    void* _unk0x00[3];
};
struct Segment_143615230
{
    unsigned int nSegment;              // 0x000
    unsigned char aHeader[0x100];       // 0x004
};
struct Segments_143615230               // blz::vector<Segment>
{
    Segments_143615230(Allocator_143615230* pAllocator);   // 0x000000014361F690
    ~Segments_143615230();   // 0x000000014361FFE0
    void reserve(unsigned int nCount);   // 0x0000000143622320
    Segment_143615230& emplace_back(unsigned char tDefault);   // 0x00000001436221C0
    Segment_143615230* begin();   // 0x0000000143622800
    Segment_143615230* end();   // 0x0000000143622870
    void* _unk0x00[3];
};
struct SegmentKey_143615230
{
    unsigned char aBytes[9];
};
struct Lock_143615230
{
    void Lock();   // 0x00000001436227A0
    void* _unk0x00;
};
struct Mutex_143615230
{
    void* _unk0x00[2];
};
struct ScopedLock_143615230
{
    ScopedLock_143615230(Mutex_143615230& tMutex);   // 0x000000014361F640
    ~ScopedLock_143615230();   // 0x000000014358C3E0
    void Unlock();   // 0x00000001436223A0
    void* _unk0x00[2];
};
struct FreeSpaceTable_143615230
{
    casResult Allocate(unsigned int nSize, Location_143615230* pLocation);   // 0x0000000143645BB0
    casResult AddSegment(unsigned int nSegment);   // 0x0000000143645D50
};
struct Bucket_143615230
{
    casResult Find(const unsigned char* pKey, Location_143615230* pLocation);   // 0x000000014363CD70
    casResult FindResident(const unsigned char* pKey, const Location_143615230& tLocation);   // 0x000000014363CED0
    bool NeedsFlush() const;   // 0x000000014363D140
    void* _unk0x00[15];
};
struct Shared_143615230
{
    void* _unk0x00[36];
};
struct ContainerIndex_143615230;
bool sub_000000014361ACB0(const Shared_143615230* pShared, int nMode);   // 0x000000014361ACB0
// iblis: differs the library's own name and prototype
// The two lambdas the guards hold.
struct UnlockBuckets_143615230
{
    UnlockBuckets_143615230(ContainerIndex_143615230* pIndex);   // 0x000000014361F020
    ContainerIndex_143615230* pIndex;
};
struct FlushTable_143615230
{
    FlushTable_143615230(ContainerIndex_143615230* pIndex);   // 0x000000014361EFC0
    ContainerIndex_143615230* pIndex;
};
struct UnlockGuard_143615230
{
    UnlockGuard_143615230(UnlockBuckets_143615230&& fn);   // 0x000000014361E6D0
    ~UnlockGuard_143615230();   // 0x000000014361FFA0
    void* _unk0x00[2];
};
struct FlushGuard_143615230
{
    FlushGuard_143615230(FlushTable_143615230&& fn);   // 0x000000014361E650
    ~FlushGuard_143615230();   // 0x000000014361FF20
    void* _unk0x00[2];
};

typedef bool (*NextKey_143615230)(void* pContext, Key_143615230* pKey, unsigned int* pnSize);
typedef void (*OnReserved_143615230)(void* pContext, const Key_143615230* pKey, const PublicEntry_143615230* pEntry);

struct ContainerIndex_143615230
{
    Allocator_143615230* m_pAllocator;  // 0x000
    char _unk0x08[0x30];
    int m_nMode;                        // 0x038
    char _unk0x3C[0xC];
    casResult (*m_pfnWriteHeader)(void* pContext, unsigned int nSegment, const unsigned char* pHeader);   // 0x048
    void* m_pStorage;                   // 0x050
    Mutex_143615230 m_tMutex;           // 0x058
    FreeSpaceTable_143615230* m_pFreeSpaceTable;            // 0x068
    char _unk0x70[0x38];
    Shared_143615230 m_tShared;         // 0x0A8
    Bucket_143615230 m_aBuckets[16];    // 0x1C8
    Lock_143615230 m_aLocks[16];        // 0x948

    casResult ReserveBatch(unsigned int nCount, NextKey_143615230 pfnNext, OnReserved_143615230 pfnReserved, void* pContext, bool bOverwrite);
    casResult RefreshBucket(unsigned int nBucket);   // 0x0000000143619650
    casResult Remove(unsigned int nBucket, const unsigned char* pKey, unsigned char nFlags, void* p1, void* p2);   // 0x0000000143619C10
    casResult Flush(unsigned int nBucket, const IndexEntry_143615230* pEntries, unsigned int nEntries);   // 0x0000000143619E80
    casResult CreateSegment(unsigned int nSegment, SegmentKey_143615230* pKeys, unsigned char* pHeader);   // 0x0000000143619FF0
    casResult AddSegmentKeys(unsigned int nSegment, SegmentKey_143615230* pKeys, unsigned char n1, unsigned char n2);   // 0x000000014361A140
};

// 0x0000000143615230
casResult ContainerIndex_143615230::ReserveBatch(unsigned int nCount, NextKey_143615230 pfnNext, OnReserved_143615230 pfnReserved, void* pContext, bool bOverwrite)
{
    if (m_nMode == 2 || m_nMode == 4)
    {
        return casReadOnly;
    }
    if (!sub_000000014361ACB0(&m_tShared, m_nMode))
    {
        return casNotInitialized;
    }
    UnlockGuard_143615230 tUnlock(UnlockBuckets_143615230(this));
    for (unsigned int i = 0; i < 16; ++i)
    {
        m_aLocks[i].Lock();
    }
    FlushGuard_143615230 tFlush(FlushTable_143615230(this));
#line 874 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(m_pFreeSpaceTable, "m_shmemCtrl.freeSpaceTable");
    Segments_143615230 tSegments(m_pAllocator);
    tSegments.reserve(200);
    IndexEntries_143615230 aEntries[16] = {m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator,
        m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator, m_pAllocator};
    unsigned int nPerBucket = nCount / 16 + (unsigned int)(nCount * 0.1);
    for (unsigned int i = 0; i < 16; ++i)
    {
        aEntries[i].reserve(nPerBucket);
    }
    ScopedLock_143615230 tLock(m_tMutex);
    casResult nResult = casOk;
    FreeSpaceTable_143615230* pFreeSpaceTable = m_pFreeSpaceTable;
    Key_143615230 tKey;
    unsigned int nSize = 0;
    while (pfnNext(pContext, &tKey, &nSize))
    {
        unsigned int nBucket = tKey.GetBucket(0);
        IndexEntry_143615230& tEntry = aEntries[nBucket].emplace_back(g_000000014823CA5C);
        memcpy(tEntry.aKey, &tKey, 9);
        unsigned int nTotalSize = nSize + 30;
        nResult = RefreshBucket(nBucket);
        if (nResult != casOk)
        {
            return nResult;
        }
        Location_143615230 tLocation = {};
        nResult = m_aBuckets[nBucket].Find(tEntry.aKey, &tLocation);
        if (nResult == casOk)
        {
            if (tLocation.nSize != nTotalSize)
            {
                char szKey[40];
                sub_00000001435FAEB0(szKey, &tKey);
#line 939
                LogWrite("casc", 3, __FILE__, __LINE__, "Key '%s' already exists in container with different size. Requested: %u Existing %u", szKey, nSize, tLocation.nSize - 30);
                if (!bOverwrite)
                {
                    return casExists;
                }
                nResult = Remove(nBucket, tEntry.aKey, 3, nullptr, nullptr);
                if (nResult != casOk)
                {
#line 948
                    LogWrite("casc", 4, __FILE__, __LINE__, "Failed to remove key '%s' for batch reservation. Error (%u): %s", szKey, nResult, sub_00000001435F0750(nResult));
                    return nResult;
                }
            }
            else
            {
                Entry_143615230 tInfo;
                tInfo.tKey = tKey;
                tInfo.tLocation = tLocation;
                nResult = m_aBuckets[nBucket].FindResident(tEntry.aKey, {0, 30});
                if (nResult == casOk)
                {
                    tInfo.b21 = true;
                    tInfo.b20 = true;
                }
                else
                {
                    if (nResult != casNotFound)
                    {
#line 969
                        LogWrite("casc", 3, __FILE__, __LINE__, "Failed to determine header residency of reserved key.");
                    }
                    tInfo.b21 = false;
                    tInfo.b20 = false;
                }
                pfnReserved(pContext, &tKey, sub_00000001435FAC30(&tInfo));
                aEntries[nBucket].pop_back();
                continue;
            }
        }
        nResult = pFreeSpaceTable->Allocate(nTotalSize, &tLocation);
        if (nResult == casArchiveFull)
        {
            Segment_143615230& tSegment = tSegments.emplace_back(g_000000014823CA5C);
            tSegment.nSegment = (unsigned int)(tLocation.nOffset / 0x40000000);
            SegmentKey_143615230 aKeys[16];
            nResult = CreateSegment(tSegment.nSegment, aKeys, tSegment.aHeader);
            if (nResult != casOk)
            {
                return nResult;
            }
            nResult = pFreeSpaceTable->AddSegment(tSegment.nSegment);
            if (nResult != casOk)
            {
#line 996
                LogWrite("casc", 4, __FILE__, __LINE__, "Failed to allocate space for segment header. Error (%u): %s", nResult, sub_00000001435F0750(nResult));
#line 998
                D2_ASSERT_TEXT(nResult != casArchiveFull, "result != casResult::ArchiveFull");
                return nResult;
            }
            nResult = AddSegmentKeys(tSegment.nSegment, aKeys, 0, 0);
            if (nResult != casOk)
            {
                return nResult;
            }
            nResult = pFreeSpaceTable->Allocate(nTotalSize, &tLocation);
            if (nResult != casOk)
            {
#line 1011
                LogWrite("casc", 4, __FILE__, __LINE__, "Failed to allocate space for key mapping. Error (%u): %s", nResult, sub_00000001435F0750(nResult));
            }
        }
        if (nResult == casOk)
        {
            tEntry.tLocation = tLocation;
            Entry_143615230 tInfo;
            tInfo.tKey = tKey;
            tInfo.tLocation = tLocation;
            tInfo.b21 = false;
            tInfo.b20 = false;
            pfnReserved(pContext, &tKey, sub_00000001435FAC30(&tInfo));
        }
        else
        {
            if (nResult == casArchiveFull)
            {
                nResult = casNoSpace;
            }
            return nResult;
        }
    }
    tLock.Unlock();
    for (unsigned int i = 0; i < 16; ++i)
    {
        nResult = RefreshBucket(i);
        if (nResult != casOk)
        {
            return nResult;
        }
        if (!m_aBuckets[i].NeedsFlush())
        {
            continue;
        }
        nResult = Flush(i, nullptr, 0);
        if (nResult != casOk)
        {
            return nResult;
        }
    }
    for (Segment_143615230& tSegment : tSegments)
    {
        nResult = m_pfnWriteHeader(m_pStorage, tSegment.nSegment, tSegment.aHeader);
        if (nResult != casOk)
        {
#line 1061
            LogWrite("casc", 4, __FILE__, __LINE__, "Failed to write segment headers to storage.");
            return nResult;
        }
    }
    for (unsigned int i = 0; i < 16; ++i)
    {
        if (!aEntries[i].empty())
        {
            nResult = Flush(i, aEntries[i].data(), (unsigned int)aEntries[i].size());
            if (nResult != casOk)
            {
                return nResult;
            }
        }
    }
    return casOk;
}
