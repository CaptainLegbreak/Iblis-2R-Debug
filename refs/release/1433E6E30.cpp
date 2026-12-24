// Starting point from Iblis-2R, Release 0x140A4F590 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001433E6E30
void sub_00000001433E6E30(char* pThis, __int64* pFirst, __int64* pSecond, int* pCount)
{
    if (*pCount <= 0)
    {
        *pFirst = *(__int64*)(pThis + 0x128);
        *pSecond = *(__int64*)(pThis + 0x130);
    }
}
