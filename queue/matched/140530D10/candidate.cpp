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

void ReleaseBuffer(Buffer& buffer);   // 0x0000000140427010

void FreeBuffer(Buffer& buffer);   // 0x0000000140366EE0


struct Owner_1407DE680
{
    Buffer tFirst;    // +0x00
    char pad18[0xA0];
    Buffer tSecond;   // +0xB8

    void Clear();
};

// 0x0000000140530D10
void Owner_1407DE680::Clear()
{
    ReleaseBuffer(tSecond);
    FreeBuffer(tFirst);
}
