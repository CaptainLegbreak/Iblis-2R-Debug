// Starting point from Iblis-2R, Release 0x140CD5930 (another build of the same source): right about what the function does, not about Debug's exact form.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Args_140CD5930
{
    void* pData;          // 0x00
    char pad_0008[0x8];   // 0x08
    long long nCapacity;  // 0x10
    char pad_0018[0x30];  // 0x18
    int nMode;            // 0x48
    int nFlags;           // 0x4c
};

struct Owner_140CD5930
{
    char pad_0000[0x24];  // 0x00
    int nFlags;           // 0x24
};

bool sub_000000014403DA00(Owner_140CD5930* pOwner, int nMode);   // 0x000000014403DA00

// 0x0000000144033A40
bool sub_0000000144033A40(Owner_140CD5930* pOwner, Args_140CD5930* pArgs)
{
    pOwner->nFlags = pArgs->nFlags;
    bool bResult = sub_000000014403DA00(pOwner, pArgs->nMode);
    if (pArgs->nCapacity >= 0)
    {
        void* pData = pArgs->pData;
        sub_00000001436E8960()->Free(pData);
    }
    return bResult;
}
