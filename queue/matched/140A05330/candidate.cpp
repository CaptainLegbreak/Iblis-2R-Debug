// Releases three owned buffers, last first: each goes back to the default allocator when its capacity is not
// negative, and its data pointer is cleared.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

struct Buffer_1402B3DB0
{
    void* pData;            // 0x00
    long long nSize;        // 0x08
    long long nCapacity;    // 0x10
    long long n18;          // 0x18

    void Release();   // 0x0000000140A052D0
};

struct Object_1402B3DB0
{
    Buffer_1402B3DB0 tFirst;        // 0x00
    Buffer_1402B3DB0 tSecond;       // 0x20
    Buffer_1402B3DB0 tThird;        // 0x40
};

// 0x0000000140A05330
void sub_0000000140A05330(Object_1402B3DB0* pObject)
{
    pObject->tThird.Release();
    pObject->tSecond.Release();
    pObject->tFirst.Release();
}
