// The compiler's atexit destructor of a global buffer: frees the storage through the default allocator when
// its capacity is non-negative.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960
extern void* g_00000001418E5298;
extern long long g_00000001418E52A8;

// 0x00000001437055D0
void sub_00000001437055D0()
{
    struct Guard
    {
        ~Guard();   // 0x00000001437055F0
    } tGuard;
}
