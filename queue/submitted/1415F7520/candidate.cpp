// iblis: std:c++17
struct Rect_141696090
{
    Rect_141696090(int, int, int, int);
    int x;                              // 0x00
    int y;                              // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct Size_1416964E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Style_1415FA8C0
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
};
struct Tooltip_141696090
{
    Rect_141696090 sub_0000000141696090() const;   // 0x0000000141696090
    void sub_00000001416962E0(int, int);   // 0x00000001416962E0
    void sub_00000001416964E0(const Size_1416964E0&);   // 0x00000001416964E0
    void sub_00000001416961E0(const Rect_141696090&);   // 0x00000001416961E0
    const Style_1415FA8C0& sub_00000001415FA8C0() const;   // 0x00000001415FA8C0
    char _unk0x000[0x2E8];
};
struct Tooltips_1415FA350
{
    Tooltip_141696090* begin();         // 0x00000001415FB120
    Tooltip_141696090* end();           // 0x00000001415FB2B0
    unsigned long long size() const;    // 0x00000001415FBD10
    Tooltip_141696090& operator[](unsigned long long);   // 0x00000001415FA350
    Tooltip_141696090& back();          // 0x00000001415FB0D0
    void* a00[4];                       // 0x00
};
struct TooltipsPanel
{
    void sub_00000001415F7520(bool);    // 0x00000001415F7520
    int sub_00000001415F7C30() const;   // 0x00000001415F7C30
    int sub_00000001415F7B30() const;   // 0x00000001415F7B30
    Rect_141696090 sub_00000001415F7B70() const;   // 0x00000001415F7B70
    int sub_00000001415F7330(Tooltip_141696090&);   // 0x00000001415F7330
    void sub_00000001415F7280(int);     // 0x00000001415F7280
    void sub_00000001415F8180(Tooltip_141696090&, Tooltip_141696090&, Tooltip_141696090&, bool);   // 0x00000001415F8180
    void sub_00000001415F8470();        // 0x00000001415F8470
    char _unk0x000[0x168];
    Tooltips_1415FA350 t168;            // 0x168
    char _unk0x188[0x8B1];
    bool bA39;                          // 0xA39
};

extern bool g_000000014AAE1D75;   // 0x000000014AAE1D75
// iblis: differs the classes the calls show

// 0x00000001415F7520
void TooltipsPanel::sub_00000001415F7520(bool bResized)
{
    int nWidth = sub_00000001415F7C30() * ((int)t168.size() - 1);
    for (Tooltip_141696090& tTooltip : t168)
    {
        nWidth += tTooltip.sub_0000000141696090().nWidth;
    }
    Tooltip_141696090& tFirst = t168[0];
    Tooltip_141696090& tLast = t168.back();
    if (nWidth <= sub_00000001415F7B70().nWidth && (!g_000000014AAE1D75 || t168.size() < 3))
    {
        sub_00000001415F7280(sub_00000001415F7330(tLast));
    }
    else
    {
        bool bResize = t168.size() < 3;
        if (t168.size() >= 3)
        {
            Tooltip_141696090& tSecond = t168[1];
            Tooltip_141696090& tWidest = tLast.sub_0000000141696090().nWidth > tSecond.sub_0000000141696090().nWidth ? tLast : tSecond;
            int nTotal = sub_00000001415F7C30() + tWidest.sub_0000000141696090().nWidth + tFirst.sub_0000000141696090().nWidth;
            if (nTotal <= sub_00000001415F7B70().nWidth)
            {
                bA39 = true;
                tSecond.sub_00000001416962E0(sub_00000001415F7B30(), 2);
                sub_00000001415F8180(tFirst, tFirst, tSecond, false);
                tLast.sub_00000001416962E0(sub_00000001415F7B30(), 2);
                sub_00000001415F8180(tFirst, tFirst, tLast, false);
                sub_00000001415F7280(sub_00000001415F7330(tWidest));
            }
            else
            {
                bResize = true;
            }
        }
        if (bResize && !bResized)
        {
            const int nColumns = 2;
            int nAvailable = sub_00000001415F7B70().nWidth - sub_00000001415F7C30();
            Size_1416964E0 tMaximum = { nAvailable / nColumns, 0x7FFFFFFF };
            for (Tooltip_141696090& tTooltip : t168)
            {
                int nMargin = tTooltip.sub_00000001415FA8C0().nB0 + tTooltip.sub_00000001415FA8C0().nB8;
                tTooltip.sub_00000001416964E0({ tMaximum.nWidth - nMargin, tMaximum.nHeight });
                tTooltip.sub_00000001416961E0(sub_00000001415F7B70());
            }
            sub_00000001415F8470();
            sub_00000001415F7520(true);
        }
    }
    for (unsigned long long nTooltip = 0; nTooltip < t168.size(); ++nTooltip)
    {
        t168[nTooltip].sub_00000001416961E0(sub_00000001415F7B70());
    }
}
