// Starting point from Iblis-2R, Release 0x1401AFBE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct sub_00000001405FC700_Panel;

struct ProgressBar_1401AFCB0;
void sub_0000000140894060(ProgressBar_1401AFCB0* pBar, int nPercent);   // 0x0000000140894060
void sub_00000001405F42B0(void* pBuffer, void* pSource, void* pExtra);
void sub_00000001405FC1C0(sub_00000001405FC700_Panel* pThis);

struct Panel_1401AFBE0
{
    char unk0x00[0x88];
    void* pActiveBuffer;                    // 0x88
    char unk0x90[0x108 - 0x90];
    void* pSource;                          // 0x108
    void* pSourceData;                      // 0x110
    char unk0x118[0x130 - 0x118];
    char aBuffer[0x194 - 0x130];            // 0x130
    int nValue;                             // 0x194
};

// 0x0000000140895040
void sub_0000000140895040(Panel_1401AFBE0* pThis)
{
    sub_0000000140894060((ProgressBar_1401AFCB0*)pThis, pThis->nValue);
    if (pThis->pSourceData)
    {
        sub_00000001405F42B0(pThis->aBuffer, pThis->pSource, 0);
        pThis->pActiveBuffer = pThis->aBuffer;
        sub_00000001405FC1C0((sub_00000001405FC700_Panel*)pThis);
    }
}
