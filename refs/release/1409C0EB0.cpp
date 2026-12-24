// Starting point from Iblis-2R, Release 0x14025C760 (another build of the same source): right about what the function does, not about Debug's exact form.
// Copies every 0x781-byte record of a buffer into the destination array, then frees the buffer's storage if it owns it.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Record_000000014025C760
{
    char aData[0x781];
};

struct Buffer_000000014025C760
{
    Record_000000014025C760* pData;     // 0x00
    unsigned long long nCount;          // 0x08
    long long nCapacity;                // 0x10, negative: storage not owned
};

// 0x00000001409C0EB0
void sub_00000001409C0EB0(Buffer_000000014025C760* pBuffer, Record_000000014025C760* pDest)
{
    Record_000000014025C760* pEnd = pBuffer->pData + pBuffer->nCount;
    for (Record_000000014025C760* pRecord = pBuffer->pData; pRecord != pEnd; ++pDest, ++pRecord)
        *pDest = *pRecord;

    if (pBuffer->nCapacity >= 0)
    {
        void* pMemory = pBuffer->pData;
        sub_00000001436E8960()->Free(pMemory);
        pBuffer->pData = nullptr;
    }
}
