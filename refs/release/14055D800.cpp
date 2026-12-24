// Starting point from Iblis-2R, Release 0x140140100 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_000000014055D800_Object
{
    virtual void Unk00(int nFlags);         // 0x00
    virtual void Unk08(void** ppValue);     // 0x08

    void* pUnk08;                           // 0x08
    bool bActive;                           // 0x10
    void* pValue;                           // 0x18
};

// 0x000000014055D800
void sub_000000014055D800(sub_000000014055D800_Object* pThis)
{
    if (pThis->pValue)
    {
        void* pValue = pThis->pValue;
        pThis->Unk08(&pValue);
    }
    if (pThis->bActive)
    {
        pThis->Unk00(0);
    }
    pThis->bActive = false;
}
