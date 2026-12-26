// iblis: std:c++17

struct Color_1416E1850
{
    float r, g, b, a;                   // 0x00
};
struct Font_1416E1850
{
    int a00[3];                         // 0x00
};
struct Highlight_1416E1850
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    Color_1416E1850 t08;                // 0x08
    Color_1416E1850 t18;                // 0x18
};
struct Glyph_1416E1850
{
    Font_1416E1850 t00;                 // 0x00
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    Color_1416E1850 t14;                // 0x14
    int n24;                            // 0x24
    int n28;                            // 0x28
    Color_1416E1850 t2C;                // 0x2C
};
struct Size_1416E1850
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Metrics_1416E1850
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct FontData_1416E1850
{
    char _unk0x00[0x80];
    Metrics_1416E1850* p80;             // 0x80
};
struct List_1416E83E0
{
    void sub_00000001416E83E0(const Glyph_1416E1850& tGlyph);   // 0x00000001416E83E0
};
struct Add_1416E1850
{
    void operator()(unsigned long long nIndex, const Font_1416E1850& tFont, const Size_1416E1850& tSize, int nX, int nWidth) const;
    Color_1416E1850* p00;               // 0x00
    Highlight_1416E1850* p08;           // 0x08
    int* p10;                           // 0x10
    int* p18;                           // 0x18
    FontData_1416E1850** p20;           // 0x20
    List_1416E83E0** p28;               // 0x28
};

// 0x00000001416E1850
void Add_1416E1850::operator()(unsigned long long nIndex, const Font_1416E1850& tFont, const Size_1416E1850& tSize, int nX, int nWidth) const
{
    Color_1416E1850 tText = *p00;
    Color_1416E1850 tBack = {};
    if (nIndex >= p08->n00 && nIndex < p08->n04)
    {
        tText = p08->t08;
        tBack = p08->t18;
    }
    int nLeft = *p10 + nX + tSize.n08;
    int nCenter = nLeft - (-(nWidth - tSize.n10)) / 2;
    int nTop = *p18 + ((*p20)->p80->n24 - tSize.n0C);
    Glyph_1416E1850 tGlyph;
    tGlyph.t00 = tFont;
    tGlyph.n0C = nCenter;
    tGlyph.n10 = nTop;
    tGlyph.t14 = *p00;
    tGlyph.n24 = *p10 + nX;
    tGlyph.n28 = nWidth;
    tGlyph.t2C = tBack;
    List_1416E83E0& tList = **p28;
    tList.sub_00000001416E83E0(tGlyph);
}
