struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Inner_1410C4220
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner_1410C4220();   // 0x00000001403FCA30
};

struct Outer_1410C4220
{
    void* pUnk00;
    void* pUnk08;
    Inner_1410C4220 tInner;
    ~Outer_1410C4220();
};

// 0x00000001403FC360
Outer_1410C4220::~Outer_1410C4220()
{
}
