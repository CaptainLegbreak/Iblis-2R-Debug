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

void ReleaseBuffer(Buffer& buffer);   // 0x00000001403B6300

void FreeBuffer(Buffer& buffer);   // 0x0000000140335510


struct Owner_140C926A0
{
    Buffer tFirst;    // +0x00
    char pad18[0x10];
    Buffer tSecond;   // +0x28

    void Clear();
};

// 0x00000001403BFC90
void Owner_140C926A0::Clear()
{
    ReleaseBuffer(tSecond);
    FreeBuffer(tFirst);
}
