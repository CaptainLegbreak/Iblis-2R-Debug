// An allocator adapter's deallocate: hands the block to the engine allocator's Free (this is unused).

struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
IAllocator_415AEB00* sub_00000001436E8960();   // 0x00000001436E8960

class sub_00000001432B89B0_Adapter
{
public:
    void Deallocate(void* pMemory);
};

// 0x00000001432B89B0
void sub_00000001432B89B0_Adapter::Deallocate(void* pMemory)
{
    sub_00000001436E8960()->Free(pMemory);
}
