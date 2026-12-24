struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Buffer
{
    void* pData;
    unsigned long long nCount;
    long long nCapacity;   // negative: storage not owned
};

void FreeBuffer(Buffer& buffer);   // 0x0000000142ECB4D0

struct Pair_0000000140C5F340
{
    Buffer tFirst;                     // 0x00
    char aPad18[0x68];
    Buffer tSecond;                    // 0x80
};

// 0x0000000142ECB540
void sub_0000000142ECB540(Pair_0000000140C5F340* pPair)
{
    FreeBuffer(pPair->tSecond);
    FreeBuffer(pPair->tFirst);
}
