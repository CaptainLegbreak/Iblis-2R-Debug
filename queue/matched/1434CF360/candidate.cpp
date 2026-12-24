// A memory resource's allocate: forwards the size and alignment to the global allocator.
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void* Allocate(unsigned long long nSize, unsigned long long nAlignment);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

// 0x00000001434CF360
void* sub_00000001434CF360(void* pThis, unsigned long long nSize, unsigned long long nAlignment)
{
    return sub_00000001436E8960()->Allocate(nSize, nAlignment);
}
