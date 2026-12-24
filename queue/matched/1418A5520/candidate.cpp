struct sub_00000001418A5520_Holder
{
    void* pObject;                                   // +0x00
    char _unk0x08[0x18];
    bool bOwned;                                     // +0x20
};

void sub_00000001417D4DE0(void* pObject);   // 0x00000001417D4DE0

// 0x00000001418A5520
void sub_00000001418A5520(sub_00000001418A5520_Holder* pHolder)
{
    if (pHolder->bOwned)
    {
        sub_00000001417D4DE0(pHolder->pObject);
        pHolder->pObject = nullptr;
    }
}
