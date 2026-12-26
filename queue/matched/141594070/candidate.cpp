// iblis: std:c++17
struct Point_140357670
{
    int x;                              // 0x00
    int y;                              // 0x04
};
struct Vector2_1403D4670
{
    Vector2_1403D4670(float, float);    // 0x00000001403D4670
    float x;                            // 0x00
    float y;                            // 0x04
};
struct Insets_140600DA0
{
    Insets_140600DA0(int, int, int, int);   // 0x0000000140600DA0
    int nLeft;                          // 0x00
    int nTop;                           // 0x04
    int nRight;                         // 0x08
    int nBottom;                        // 0x0C
};
struct Rect_14041E320
{
    Rect_14041E320(int, int, int, int);
    Point_140357670 sub_000000014041E570() const;   // 0x000000014041E570
    Point_140357670 sub_000000014041E630() const;   // 0x000000014041E630
    int sub_000000014041E520() const;   // 0x000000014041E520
    int sub_000000014041E610() const;   // 0x000000014041E610
    int sub_000000014041E670() const;   // 0x000000014041E670
    int sub_000000014041E4B0() const;   // 0x000000014041E4B0
    void sub_0000000140728670(Point_140357670);   // 0x0000000140728670
    int x;                              // 0x00
    int y;                              // 0x04
    int nWidth;                         // 0x08
    int nHeight;                        // 0x0C
};
struct Widget
{
    Rect_14041E320 sub_000000014069E3F0() const;   // 0x000000014069E3F0
    Point_140357670 sub_00000001415B0EA0() const;   // 0x00000001415B0EA0
    Point_140357670 sub_000000014069E4D0() const;   // 0x000000014069E4D0
    Rect_14041E320 GetRect() const;     // 0x00000001415B0990
    void sub_00000001415B0A30(const Rect_14041E320&);   // 0x00000001415B0A30
    float sub_000000014069E380() const;   // 0x000000014069E380
    int sub_0000000140847840() const;   // 0x0000000140847840
    int sub_00000001408DC000() const;   // 0x00000001408DC000
};
struct Close_141596F90 {};
struct Scope_141596F90
{
    Scope_141596F90(Close_141596F90&&);   // 0x0000000141596F90
    ~Scope_141596F90();                 // 0x0000000141597700
    char a00;                           // 0x00
    bool b01;                           // 0x01
};
struct Edge_141597A00
{
    int operator()(int, int, int, bool) const;   // 0x0000000141597A00
};
struct ImGuiIO
{
    char _unk0x00[0xC0];
    bool WantCaptureMouse;              // 0xC0
};

extern Widget* g_000000014ABD04C8;   // 0x000000014ABD04C8
// iblis: differs the classes the calls show
extern bool g_000000014AAE2074;   // 0x000000014AAE2074
extern Point_140357670 g_000000014AAE2078;   // 0x000000014AAE2078
extern Point_140357670 g_000000014AAE2088;   // 0x000000014AAE2088
extern int g_0000000149A1069C;   // 0x0000000149A1069C
extern int g_0000000149A106A0;   // 0x0000000149A106A0
Rect_14041E320 sub_000000014041E320(const Rect_14041E320&, const Insets_140600DA0&);   // 0x000000014041E320
// iblis: differs the classes the calls show
Point_140357670 sub_0000000140357670(const Point_140357670&, const Point_140357670&);   // 0x0000000140357670
// iblis: differs the classes the calls show
Point_140357670 sub_00000001403576C0(const Point_140357670&, const Point_140357670&);   // 0x00000001403576C0
// iblis: differs the classes the calls show
Point_140357670 sub_0000000140727C70(const Point_140357670&, float);   // 0x0000000140727C70
// iblis: differs the classes the calls show
Point_140357670 sub_0000000141594030();   // 0x0000000141594030
// iblis: differs the classes the calls show
Vector2_1403D4670 sub_0000000141593FF0(const Point_140357670&);   // 0x0000000141593FF0
// iblis: differs the classes the calls show
const int& sub_00000001403BE3A0(const int&, const int&);   // 0x00000001403BE3A0
// iblis: differs the classes the calls show
void sub_0000000142994F80(const Vector2_1403D4670&, int, const Vector2_1403D4670&);   // 0x0000000142994F80
// iblis: differs the classes the calls show
void sub_0000000142995050(const Vector2_1403D4670&, int);   // 0x0000000142995050
// iblis: differs the classes the calls show
namespace ImGui
{
    bool Begin(const char*, bool*, int);   // 0x0000000142991060
}
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
// iblis: differs the classes the calls show
bool sub_000000014299B120(int, bool);   // 0x000000014299B120
// iblis: differs the classes the calls show
bool sub_0000000142994CB0(int);   // 0x0000000142994CB0
bool sub_000000014299B0C0(int);   // 0x000000014299B0C0
// iblis: differs the classes the calls show
void sub_000000014299B810(int);   // 0x000000014299B810
bool sub_0000000140336690();   // 0x0000000140336690
ImGuiIO& sub_000000014298EB80();   // 0x000000014298EB80
// iblis: differs the classes the calls show

// 0x0000000141594070
void sub_0000000141594070()
{
    Rect_14041E320 tFrame = g_000000014ABD04C8->sub_000000014069E3F0();
    if (tFrame.nWidth < 0)
    {
        tFrame.x += tFrame.nWidth;
        tFrame.nWidth = -tFrame.nWidth;
    }
    if (tFrame.nHeight < 0)
    {
        tFrame.y += tFrame.nHeight;
        tFrame.nHeight = -tFrame.nHeight;
    }
    Insets_140600DA0 tBorder(3, 3, 3, 3);
    tFrame = sub_000000014041E320(tFrame, tBorder);
    bool bFlippedX = g_000000014ABD04C8->sub_0000000140847840() < 0;
    bool bFlippedY = g_000000014ABD04C8->sub_00000001408DC000() < 0;
    sub_0000000142994F80(sub_0000000141593FF0(tFrame.sub_000000014041E570()), 1, Vector2_1403D4670(0.0f, 0.0f));
    sub_0000000142995050(sub_0000000141593FF0(tFrame.sub_000000014041E630()), 1);
    int nFlags = 0xC11BF;
    Scope_141596F90 tScope(Close_141596F90{});
    if (ImGui::Begin("Resize Widget", nullptr, nFlags))
    {
        bool bPressed = sub_000000014299B120(0, false) && sub_0000000142994CB0(0);
        Point_140357670 tMouse = sub_0000000140727C70(sub_0000000140357670(sub_0000000141594030(), g_000000014ABD04C8->sub_00000001415B0EA0()), g_000000014ABD04C8->sub_000000014069E380());
        if (bPressed)
        {
            g_000000014AAE2074 = true;
            g_000000014AAE2078 = tMouse;
            g_000000014AAE2088 = g_000000014ABD04C8->sub_000000014069E4D0();
        }
        else if (!sub_000000014299B0C0(0))
        {
            g_000000014AAE2074 = false;
        }
        if (bPressed || !g_000000014AAE2074)
        {
            if (sub_0000000142994CB0(0))
            {
                int nMarginX = sub_00000001403BE3A0(6, tFrame.nWidth / 3);
                int nMarginY = sub_00000001403BE3A0(6, tFrame.nHeight / 3);
                Insets_140600DA0 tMargins{ -nMarginX, -nMarginY, -nMarginX, -nMarginY };
                Rect_14041E320 tInner = sub_000000014041E320(tFrame, tMargins);
                Edge_141597A00 fnEdge = {};
                g_0000000149A1069C = fnEdge(sub_0000000141594030().x, tInner.sub_000000014041E520(), tInner.sub_000000014041E610(), bFlippedX);
                g_0000000149A106A0 = fnEdge(sub_0000000141594030().y, tInner.sub_000000014041E670(), tInner.sub_000000014041E4B0(), bFlippedY);
            }
            else
            {
                g_0000000149A1069C = -1;
                g_0000000149A106A0 = -1;
            }
        }
        if (g_0000000149A1069C != -1 && g_0000000149A106A0 != -1)
        {
            int aCursors[3][3] = { { 6, 3, 5 }, { 4, 2, 4 }, { 5, 3, 6 } };
            int nEdgeX = bFlippedX ? 2 - g_0000000149A1069C : g_0000000149A1069C;
            int nEdgeY = bFlippedY ? 2 - g_0000000149A106A0 : g_0000000149A106A0;
            sub_000000014299B810(aCursors[nEdgeY][nEdgeX]);
        }
        if (sub_0000000140336690())
        {
            ImGuiIO& io = sub_000000014298EB80();
            io.WantCaptureMouse = true;
        }
        if (g_000000014AAE2074)
        {
            Rect_14041E320 tRect = g_000000014ABD04C8->GetRect();
            Point_140357670 tCorner = sub_0000000140357670(sub_00000001403576C0(tMouse, tRect.sub_000000014041E570()), g_000000014AAE2078);
            if (g_0000000149A1069C == 0)
            {
                tRect.nWidth += tRect.x - tCorner.x;
                tRect.x = tCorner.x;
            }
            else if (g_0000000149A1069C == 2)
            {
                tRect.nWidth = tCorner.x + g_000000014AAE2088.x - tRect.x;
            }
            if (g_0000000149A106A0 == 0)
            {
                tRect.nHeight += tRect.y - tCorner.y;
                tRect.y = tCorner.y;
            }
            else if (g_0000000149A106A0 == 2)
            {
                tRect.nHeight = tCorner.y + g_000000014AAE2088.y - tRect.y;
            }
            if (g_0000000149A1069C == 1 && g_0000000149A106A0 == 1)
            {
                tRect.sub_0000000140728670(tCorner);
            }
            g_000000014ABD04C8->sub_00000001415B0A30(tRect);
        }
    }
}
