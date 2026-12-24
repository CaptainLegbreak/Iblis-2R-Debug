// Starting point from Iblis-2R, Release 0x1412D1610 (another build of the same source): right about what the function does, not about Debug's exact form.
struct D2UnknownStrc
{
    char unk0x000[0x18];
    bool bInitialized;                      // 0x18
    char unk0x019[3];
    int nValue1C;                             // 0x1C
};

// 0x00000001451DE0E0
int sub_00000001451DE0E0(D2UnknownStrc* pThis)
{
    if (!pThis->bInitialized)
    {
        pThis->nValue1C = 0;
        pThis->bInitialized = true;
        return 0;
    }
    return pThis->nValue1C;
}
