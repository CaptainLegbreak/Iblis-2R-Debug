// Starting point from Iblis-2R, Release 0x1409B74C0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000143360920_Resource
{
    virtual void Unk00();
    virtual void Unk08();
    virtual void Release();
};

struct sub_0000000143360920_Item
{
    char pad0x00[0x10];
    sub_0000000143360920_Resource* pResource;   // 0x10
};

struct sub_0000000143360920_Pool
{
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Free(sub_0000000143360920_Item* pItem);
};

struct sub_0000000143360920_Owner
{
    char pad0x00[0x10];
    sub_0000000143360920_Pool* pPool;           // 0x10
};

// 0x0000000143360920
void sub_0000000143360920(sub_0000000143360920_Owner* pThis, sub_0000000143360920_Item* pItem)
{
    if (pItem == nullptr)
    {
        return;
    }
    if (pItem->pResource != nullptr)
    {
        pItem->pResource->Release();
        pItem->pResource = nullptr;
    }
    pThis->pPool->Free(pItem);
}
