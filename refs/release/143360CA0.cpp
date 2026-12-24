// Starting point from Iblis-2R, Release 0x1409B7660 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Item_1409B7660
{
    char _pad00[0x10];
    void* pKey;                     // 0x10
};

struct Allocator_1409B7660
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};

struct Owner_1409B7660
{
    char _pad000[0x10];
    Allocator_1409B7660* pAllocator;      // 0x10
    char _pad018[0x6D8 - 0x18];
    char tIndex[0x10];              // 0x6D8
};

void sub_00000001409A4740(char* pIndex, void* pKey);

// 0x0000000143360CA0
void sub_0000000143360CA0(Owner_1409B7660* pOwner, Item_1409B7660* pItem)
{
    if (!pItem)
    {
        return;
    }
    sub_00000001409A4740(pOwner->tIndex, pItem->pKey);
    pOwner->pAllocator->Free(pItem);
}
