struct sub_00000001427A6C50_Item
{
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
};

struct sub_00000001427A6C50_Owner
{
    char pad0x00[0x20];
    void* pTarget;                              // 0x20
    sub_00000001427A6C50_Item* pFirst;          // 0x28
    sub_00000001427A6C50_Item* pSecond;         // 0x30
};

// 0x00000001427AA220
void sub_00000001427AA220(void* pTarget);

// 0x00000001427A6C50
void sub_00000001427A6C50(sub_00000001427A6C50_Owner* pThis)
{
    if (pThis->pFirst != nullptr)
    {
        pThis->pFirst->Unk30();
    }
    if (pThis->pSecond != nullptr)
    {
        pThis->pSecond->Unk30();
    }
    if (pThis->pTarget != nullptr)
    {
        sub_00000001427AA220(pThis->pTarget);
    }
}
