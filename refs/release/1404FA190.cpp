// Starting point from Iblis-2R, Release 0x1400E4490 (another build of the same source): right about what the function does, not about Debug's exact form.
// Stores the received value and, when it is above 1, calls the allocator's Free with no block.

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

#pragma pack(push, 1)
struct Message
{
    unsigned char nType;
    unsigned int nValue;
};
#pragma pack(pop)

extern unsigned int g_0000000141DD2384;

// 0x00000001404FA190
void sub_00000001404FA190(Message* pMessage)
{
    unsigned int nValue = pMessage->nValue;
    g_0000000141DD2384 = nValue;
    if (nValue > 1)
    {
        sub_00000001436E8960()->Free(nullptr);
    }
}
