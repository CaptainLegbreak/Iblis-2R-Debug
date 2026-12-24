// Starting point from Iblis-2R, Release 0x1401C0B90 (another build of the same source): right about what the function does, not about Debug's exact form.
int sub_00000001401CFEF0(char* pBuffer, const char* pFormat, ...);

// Writes a value range: a single number when both ends agree, "min-max" below 10000, otherwise with the large ends
// rounded to thousands and marked K.
// 0x000000014084E700
void sub_000000014084E700(char* pBuffer, int nMin, int nMax)
{
    if (nMin == nMax)
    {
        sub_00000001401CFEF0(pBuffer, "%d", nMin);
        return;
    }
    if (nMin < 10000 && nMax < 10000)
    {
        sub_00000001401CFEF0(pBuffer, "%d-%d", nMin, nMax);
        return;
    }
    const int nMaxK = (nMax + 500) / 1000;
    const int nMinShown = nMin >= 10000 ? (nMin + 500) / 1000 : nMin;
    sub_00000001401CFEF0(pBuffer, nMin < 10000 ? "%s%d-%dK" : "%s%dK-%dK", "", nMinShown, nMaxK);
}
