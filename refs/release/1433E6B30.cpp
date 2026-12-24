// Starting point from Iblis-2R, Release 0x140A4F3F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_0000000140A4F3F0Strc
{
    char pad0[0x108];
    int nValue;
    char pad10C[0x13C - 0x10C];
    int nOverride;
};

// 0x00000001433E6B30
void sub_00000001433E6B30(sub_0000000140A4F3F0Strc* p, int nValue, int* pResult)
{
    if (*pResult > 0)
        return;

    if (p->nOverride > 0)
    {
        *pResult = p->nOverride;
        return;
    }

    if (nValue < 0)
    {
        *pResult = 1;
        return;
    }

    p->nValue = nValue;
}
