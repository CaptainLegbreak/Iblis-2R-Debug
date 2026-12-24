struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Inner_1414727B0
{
    void* pData;
    unsigned long long nSize;
    long long nCapacity;

    ~Inner_1414727B0();   // 0x000000014033FB10
};

struct Outer_1414727B0
{
    char pad00[0x28];
    Inner_1414727B0 tInner;
    ~Outer_1414727B0();
};

// 0x000000014033FD90
Outer_1414727B0::~Outer_1414727B0()
{
}
