// Starting point from Iblis-2R, Release 0x140125EE0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Rect_140125EE0
{
    int nLeft;      // 0x00
    int nTop;       // 0x04
    int nRight;     // 0x08
    int nBottom;    // 0x0C
};

struct Layout_140125EE0
{
    unsigned nFlags;            // 0x00
    Rect_140125EE0 tArea;       // 0x04
    Rect_140125EE0 tMargins;    // 0x14
};

extern Layout_140125EE0* g_0000000141C79070;
extern int g_000000014189D278;
extern int g_000000014189D3E4;
extern int g_000000014189D3E0;
extern int g_000000014189D274;
extern int g_0000000141999C2C;
extern int g_0000000141999C28;

// Sets the layout's area and margins and marks it changed.
// 0x000000014048DD40
void sub_000000014048DD40(int nUnused, int nLeft, int nUnused2, int nRight)
{
    Layout_140125EE0* pLayout = g_0000000141C79070;
    if (!pLayout)
        return;
    Rect_140125EE0 tArea;
    tArea.nLeft = nLeft;
    tArea.nTop = 0;
    tArea.nRight = nRight;
    tArea.nBottom = g_000000014189D278;
    int nWidth = g_000000014189D3E0;
    int nHeight = g_000000014189D3E4;
    pLayout->tArea = tArea;
    int nExtra = g_0000000141999C2C ? g_0000000141999C28 : 0;
    Rect_140125EE0 tMargins;
    tMargins.nLeft = -0x50;
    tMargins.nTop = -0x50;
    tMargins.nRight = nWidth + 0x50;
    tMargins.nBottom = nHeight - g_000000014189D274;
    pLayout->tMargins = tMargins;
    if (nExtra)
    {
        pLayout->tMargins.nTop -= 0x1E;
        pLayout->tMargins.nLeft -= 0x2D;
        pLayout->tMargins.nRight += 0x1E;
    }
    pLayout->nFlags |= 1;
}
