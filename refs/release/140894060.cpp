// Starting point from Iblis-2R, Release 0x1401AFCB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Color_1401AFCB0
{
    float r, g, b, a;
};

struct FillPanel_1406056C0
{
    void SetFill(float fNewFill);   // 0x00000001415B8DB0
    char _unk0x000[0x140];
    Color_1401AFCB0 color;                           // +0x140
    char _unk0x150[0x158 - 0x150];
    int nMidThreshold;                               // +0x158
    int nLowThreshold;                               // +0x15C
    Color_1401AFCB0 highColor;                       // +0x160
    Color_1401AFCB0 midColor;                        // +0x170
    Color_1401AFCB0 lowColor;                        // +0x180
    char _unk0x190[0x194 - 0x190];
    int nPercent;                                    // +0x194
};


// Sets the bar's percent (clamped to 0..100), its fill fraction, and picks the colour for that level.
// 0x0000000140894060
void sub_0000000140894060(FillPanel_1406056C0* pBar, int nPercent)
{
    if (nPercent < 0)
        nPercent = 0;
    else if (nPercent > 100)
        nPercent = 100;
    pBar->nPercent = nPercent;
    pBar->SetFill((float)nPercent / 100.0f);

    if (pBar->nPercent < pBar->nLowThreshold)
        pBar->color = pBar->lowColor;
    else if (pBar->nPercent < pBar->nMidThreshold)
        pBar->color = pBar->midColor;
    else
        pBar->color = pBar->highColor;
}
