// Starting point from Iblis-2R, Release 0x140605C10 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Color_140605C10
{
    float r, g, b, a;
    Color_140605C10(float fR, float fG, float fB, float fA) : r(fR), g(fG), b(fB), a(fA) {}
};

struct Widget_140605C10
{
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void Draw();
    unsigned char _unk0x08[0x49];
    bool bVisible;                          // 0x51
    unsigned char _unk0x52[0x06];
    Widget_140605C10** ppChildren;          // 0x58
    unsigned long long nChildren;           // 0x60
    unsigned char _unk0x68[0x100];
    bool bDimBackground;                    // 0x168
};

int sub_00000001400609B0();
int sub_0000000140060A40();
void sub_00000001404B8E00(int nX, int nY, int nWidth, int nHeight, const Color_140605C10* pColor);

inline void FillScreen_140605C10(int nWidth, int nHeight, const Color_140605C10& tColor)
{
    sub_00000001404B8E00(0, 0, nWidth, nHeight, &tColor);
}

// Dims the whole screen when asked, then draws the visible children.
// 0x00000001415F1A90
void sub_00000001415F1A90(Widget_140605C10* pWidget)
{
    if (pWidget->bDimBackground)
    {
        Color_140605C10 tColor(0.0f, 0.0f, 0.0f, 0.5f);
        FillScreen_140605C10(sub_00000001400609B0(), sub_0000000140060A40(), tColor);
    }
    if (pWidget->bVisible)
    {
        Widget_140605C10** ppEnd = pWidget->ppChildren + pWidget->nChildren;
        for (Widget_140605C10** ppChild = pWidget->ppChildren; ppChild != ppEnd; ++ppChild)
        {
            if ((*ppChild)->bVisible)
                (*ppChild)->Draw();
        }
    }
}
