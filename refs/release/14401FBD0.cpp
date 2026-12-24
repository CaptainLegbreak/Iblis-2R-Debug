// Starting point from Iblis-2R, Release 0x140CD0740 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014401FBD0_Handler
{
    virtual void Unk00() = 0;
    virtual void Unk08() = 0;
    virtual void Unk10() = 0;
    virtual void Unk18() = 0;
    virtual void Unk20() = 0;
    virtual void Unk28() = 0;
    virtual void Unk30() = 0;
    virtual void Unk38() = 0;
    virtual void Unk40() = 0;
    virtual void Unk48(int nValue) = 0;    // 0x48
    virtual void Unk50(int nValue) = 0;    // 0x50
};

struct sub_000000014401FBD0_Object
{
    unsigned char aUnk000[0x170];
    sub_000000014401FBD0_Handler* pFirst;   // 0x170
    sub_000000014401FBD0_Handler* pSecond;  // 0x178
    unsigned char aUnk180[0x318];
    void* pUnk498;                          // 0x498
};

// 0x000000014401FBD0
void sub_000000014401FBD0(sub_000000014401FBD0_Object* pThis)
{
    if (pThis->pFirst)
    {
        pThis->pFirst->Unk48(0);
        pThis->pFirst->Unk50(0);
    }
    if (pThis->pSecond)
    {
        pThis->pSecond->Unk48(0);
        pThis->pSecond->Unk50(0);
    }
    pThis->pUnk498 = nullptr;
}
