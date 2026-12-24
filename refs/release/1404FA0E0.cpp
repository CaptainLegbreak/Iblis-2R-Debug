// Starting point from Iblis-2R, Release 0x1400E4370 (another build of the same source): right about what the function does, not about Debug's exact form.
// Queues a packet: copies its bytes (a 7-byte header plus the length at +6) into a byte array and appends a new
// entry (kind 0) holding them to the global packet list.
struct ByteArray_00000001400E81B0{unsigned char*pData;unsigned long long nCount;long long nCapacity;};
struct Array_1400E8220
{
    char* pData;                                // 0x00
    unsigned long long nCount;                  // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bNotOwned : 1;

    Array_1400E8220() : pData(nullptr), nCount(0), nCapacity(0), bNotOwned(0) {}
    ~Array_1400E8220();
    void Reserve(unsigned long long nRequired);
};
__declspec(noalias) void* sub_00000001403990B0(Array_1400E8220* pArray, unsigned long long nRequired);   // 0x00000001403990B0
__declspec(noalias) void sub_00000001400E81B0(ByteArray_00000001400E81B0* pArray, unsigned char* pDest);
__declspec(noalias) void sub_00000001400E8CF0(Array_1400E8220* pArray, const char& cValue);
__declspec(noalias) void sub_00000001400E8580(Array_1400E8220* pArray, const char* pFirst, const char* pLast);

struct Allocator_14081B530;
struct AllocatorFuncs_14081B530
{
    void* pfnSlot0;
    void* (*pfnAlloc)(Allocator_14081B530* pAllocator, unsigned long long nSize, unsigned long long nAlign);
    void* pfnSlot2;
    void* pfnSlot3;
    void (*pfnFree)(Allocator_14081B530* pAllocator, void* pMemory);   // 0x20
};
struct Allocator_14081B530
{
    AllocatorFuncs_14081B530* pFuncs;
};
Allocator_14081B530* sub_00000001436E8960();   // 0x00000001436E8960

struct Entry_1400E4370
{
    int nKind;                                  // 0x00
    Array_1400E8220 tBytes;                     // 0x08
};

extern Entry_1400E4370* g_0000000141D22FC8;
extern unsigned long long g_0000000141D22FD0;
struct Capacity_1400E4370
{
    unsigned long long nCapacity : 63;
    unsigned long long bNotOwned : 1;
};
extern Capacity_1400E4370 g_0000000141D22FD8;
void sub_00000001400E8B50(unsigned long long nCount, unsigned long long nRequired);

inline Array_1400E8220::~Array_1400E8220()
{
    if (!bNotOwned)
    {
        Allocator_14081B530* pAllocator = sub_00000001436E8960();
        pAllocator->pFuncs->pfnFree(pAllocator, pData);
    }
}
inline void Array_1400E8220::Reserve(unsigned long long nRequired)
{
    char* p = (char*)sub_00000001403990B0(this, nRequired);
    sub_00000001400E81B0((ByteArray_00000001400E81B0*)this, (unsigned char*)p);
    pData = p;
    bNotOwned = 0;
}

// 0x00000001404FA0E0
void sub_00000001404FA0E0(const char* pPacket)
{
    unsigned long long nSize = (unsigned char)pPacket[6] + 7ull;
    Array_1400E8220 tBytes;
    tBytes.Reserve(nSize);
    for (const char* p = pPacket, * pEnd = pPacket + nSize; p != pEnd; ++p)
        sub_00000001400E8CF0(&tBytes, *p);
    unsigned long long nCount = g_0000000141D22FD0;
    if (nCount == g_0000000141D22FD8.nCapacity)
    {
        sub_00000001400E8B50(nCount, g_0000000141D22FD8.nCapacity + 1);
        nCount = g_0000000141D22FD0;
    }
    Entry_1400E4370* pEntry = &g_0000000141D22FC8[nCount];
    pEntry->tBytes.nCount = 0;
    *(unsigned long long*)((char*)&pEntry->tBytes + 0x10) = 0;
    pEntry->nKind = 0;
    pEntry->tBytes.pData = nullptr;
    sub_00000001400E8580(&pEntry->tBytes, tBytes.pData, tBytes.pData + tBytes.nCount);
    ++g_0000000141D22FD0;
}
