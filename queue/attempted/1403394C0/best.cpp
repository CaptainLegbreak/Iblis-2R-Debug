struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Buffer_1412E78B0
{
    void* pData;
    unsigned long long nCount;
    long long nCapacity;   // negative: storage not owned
    ~Buffer_1412E78B0()
    {
        if (nCapacity >= 0)
        {
            void* pMemory = pData;
            sub_00000001436E8960()->Free(pMemory);
        }
    }
};

struct Object_1412E78B0
{
    char unk0x00[0x08];
    Buffer_1412E78B0 tFirst;            // 0x08
    char unk0x20[0x20];
    Buffer_1412E78B0 tSecond;           // 0x40
    char unk0x58[0x30];
    Buffer_1412E78B0 tThird;            // 0x88
};

// Destroys the object's three buffers in place and returns it.
// 0x00000001403394C0
Object_1412E78B0* sub_00000001403394C0(Object_1412E78B0* pObject)
{
    pObject->~Object_1412E78B0();
    return pObject;
}
