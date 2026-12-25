struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

// A string with a 16-character buffer of its own; the capacity's top bit marks that the buffer is in use.
struct String_14007A040
{
    char* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bLocal : 1;
    char aBuffer[16];                       // 0x18

    void MoveFrom(String_14007A040& tOther);   // 0x00000001403B6390
    // iblis: differs verified name; this source names the helper after its class
};

struct D2BucketTable;
void Member_14006EFD0(D2BucketTable* pTable);   // 0x0000000140387190

// A hash set: its buckets are freed before another set's are taken over.
struct SetA_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    void MoveFrom(SetA_14011B700& tOther);   // 0x0000000140645780
};
struct SetB_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    void MoveFrom(SetB_14011B700& tOther);   // 0x0000000140645800
};
struct SetC_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    void MoveFrom(SetC_14011B700& tOther);   // 0x0000000140645740
};
struct SetD_14011B700
{
    unsigned long long nBucketCount;
    void** pBuckets;
    unsigned long long nCount;
    unsigned int nMaxLoad;
    void MoveFrom(SetD_14011B700& tOther);   // 0x00000001406457C0
};

struct Record_14011B700
{
    unsigned char b00;                      // 0x00
    String_14007A040 tName;                 // 0x08
    unsigned int n30;                       // 0x30
    SetA_14011B700 tSet38;                  // 0x38
    SetB_14011B700 tSet58;                  // 0x58
    SetC_14011B700 tSet78;                  // 0x78
    SetD_14011B700 tSet98;                  // 0x98
    unsigned char bB8;                      // 0xB8
    SetB_14011B700 tSetC0;                  // 0xC0
    SetC_14011B700 tSetE0;                  // 0xE0
    unsigned char b100;                     // 0x100
    unsigned int n104;                      // 0x104
};

// Move assignment: the string and the six sets are taken over from tOther, the plain fields copied.
// 0x00000001406458A0
Record_14011B700* sub_00000001406458A0(Record_14011B700* pThis, Record_14011B700* pOther)
{
    pThis->b00 = pOther->b00;
    pThis->tName.MoveFrom(pOther->tName);
    pThis->n30 = pOther->n30;
    pThis->tSet38.MoveFrom(pOther->tSet38);
    pThis->tSet58.MoveFrom(pOther->tSet58);
    pThis->tSet78.MoveFrom(pOther->tSet78);
    pThis->tSet98.MoveFrom(pOther->tSet98);
    pThis->bB8 = pOther->bB8;
    pThis->tSetC0.MoveFrom(pOther->tSetC0);
    pThis->tSetE0.MoveFrom(pOther->tSetE0);
    pThis->b100 = pOther->b100;
    pThis->n104 = pOther->n104;
    return pThis;
}
