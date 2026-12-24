struct sub_000000014327C790_Holder
{
    void* pOwner;                                    // +0x00
    void* pObject;                                   // +0x08
};

void sub_000000014327C610(void* pOwner, void* pObject);   // 0x000000014327C610

// 0x000000014327C790
void sub_000000014327C790(sub_000000014327C790_Holder* pHolder)
{
    if (pHolder->pObject)
    {
        sub_000000014327C610(pHolder->pOwner, pHolder->pObject);
        pHolder->pObject = nullptr;
    }
}
