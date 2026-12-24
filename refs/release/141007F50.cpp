// Starting point from Iblis-2R, Release 0x1404B6C90 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Color_1404B6C90
{
    float r, g, b, a;

    Color_1404B6C90(float fRed, float fGreen, float fBlue, float fAlpha)
        : r(fRed), g(fGreen), b(fBlue), a(fAlpha)
    {
    }
};

extern unsigned char g_0000000141DEF360[0x10000];

void sub_00000001404B6AB0();

// Turns a packed colour into floats through the 256x256 blend table: the low byte picks the table row, the other three
// bytes are looked up in it, and the alpha comes in separately.
// 0x0000000141007F50
Color_1404B6C90 sub_0000000141007F50(unsigned int nColor, unsigned char nAlpha)
{
    sub_00000001404B6AB0();
    const unsigned char* pRow = &g_0000000141DEF360[(unsigned long long)(unsigned char)nColor << 8];
    return Color_1404B6C90(pRow[(unsigned char)(nColor >> 8)] / 255.0f, pRow[(unsigned char)(nColor >> 16)] / 255.0f,
                           pRow[(unsigned char)(nColor >> 24)] / 255.0f, nAlpha / 255.0f);
}
