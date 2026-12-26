// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14040DD50;
struct Object_14040F410_1;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_141002DC0;
struct Object_1410034D0;
struct Object_1410034D0_2;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1416D9200;
struct Object_1416DF0A0;
struct Object_1416DF4D0;
struct Object_1416E0030;
struct Object_1416E2D50;
struct Object_1416E6CA0;
struct Object_1416D6450;
struct Object_1416D6450_1;
struct Object_1416D6450_2;
struct Object_1416D6450_3;
struct Object_1416D6450_4;
struct Object_1416D6450_5;
struct Object_1416D6450_6;
struct Object_1416D6450_7;
struct Object_1416D6450_8;
struct Object_1416D6450_9;
struct Object_1416D6450_10;
struct Object_1416D6450_11;
struct Object_1416D6450_12;
struct Color_1416D6450
{
    float r, g, b, a;
};
struct Layout_1416D6450
{
    Layout_1416D6450();   // 0x00000001416DF0A0
    ~Layout_1416D6450();   // 0x00000001416DF4D0
    long long n00[963];
    unsigned char lines;
    char _unk1[7];
    long long _unk2[258];
    int _unk3;
    int nHeight;
    void* _unk4;
};
struct Rect_1416D6450
{
    Rect_1416D6450(const Rect_1416D6450&);
    void* p;
};
struct Object_1416D6450
{
    Rect_1416D6450 GetPosition() const;   // 0x000000014041E630
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct TextStyle_1416D6450
{
    TextStyle_1416D6450();   // 0x000000014040DD50
    Color_1416D6450 color;
    void* _unk[20];
};
struct Vec2_1416D6450
{
    float x, y;
};
struct Iterator_1416D6450
{
    bool operator!=(const Iterator_1416D6450&) const;   // 0x00000001416DFFE0
    void* Get() const;   // 0x00000001416E0370
    void* p[3];
};
struct Map_1416D6450
{
    Iterator_1416D6450 find(void* const&);   // 0x00000001416E6CA0
    Iterator_1416D6450 end();   // 0x00000001416E6830
};
void* sub_000000014040F410(const Vec2_1416D6450&);   // 0x000000014040F410
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001415B6B30(void*, void* const&, TextStyle_1416D6450*, float);   // 0x00000001415B6B30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Object_1416D6450_3
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                            // 0x2C
    char _unk0x30[0x4];
    float f34;                          // 0x34
    int n38;                            // 0x38
};
struct Object_1416D6450_4
{
    unsigned long long n00;             // 0x00
    int n08;                            // 0x08
};
struct Object_1416D6450_5
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0xB];
    int n38;                            // 0x38
};
struct Object_1416D6450_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1416D6450_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1416D6450_9
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1416D6450_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern char g_000000014AAE1D72[];   // 0x000000014AAE1D72
extern Map_1416D6450 g_000000014AC59A10;   // 0x000000014AC59A10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern char g_000000014AC59A30[];   // 0x000000014AC59A30
int sub_0000000140728350(void*, int);   // 0x0000000140728350
void sub_0000000141002DC0(int, int, int, int, const Color_1416D6450&, int);   // 0x0000000141002DC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char sub_00000001410034D0(Object_1410034D0*, float, float, const Color_1416D6450&);   // 0x00000001410034D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float sub_00000001416D7840(int);   // 0x00000001416D7840
int sub_00000001416D7860(int);   // 0x00000001416D7860
int sub_00000001416D78B0(float);   // 0x00000001416D78B0
void sub_00000001416D9200(void*, Object_1416D9200*, void*, float, const Rect_1416D6450&);   // 0x00000001416D9200
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_00000001416E0030(Object_1416E0030*, void*);   // 0x00000001416E0030
void* sub_00000001416E0190(void*, void*);   // 0x00000001416E0190
void* sub_00000001416E0200(void*, void*);   // 0x00000001416E0200
bool sub_00000001416E2D50(Object_1416E2D50*);   // 0x00000001416E2D50
void* sub_00000001416E74E0(void*);   // 0x00000001416E74E0
unsigned long long sub_00000001416EA750(void*);   // 0x00000001416EA750
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned long long sub_00000001416EA770(void*);   // 0x00000001416EA770
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x00000001416D6450
void sub_00000001416D6450(void* str, Object_1416D6450* pArg2, Object_1416D6450_3* style, float fArg4)
{
#line 1099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(str, "str != nullptr");
#line 1100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(style, "style != nullptr");
    int nLocal1 = sub_00000001416D7860(pArg2->n0C);
    Layout_1416D6450 layout;
    sub_00000001416D9200(str, (Object_1416D9200*)style, &layout, fArg4, pArg2->GetPosition());
    int nLocal4 = (int)((unsigned long long)(long long)layout.nHeight / (sub_00000001416EA770(&layout.lines) ? sub_00000001416EA770(&layout.lines) : 1));
    float fLocal5 = sub_00000001416D7840(nLocal4) / style->f34;
    int nLocal6 = sub_00000001416D78B0(fLocal5) - nLocal4;
    int nLocal7 = !style->n2C ? 0 : (style->n2C == 2 ? nLocal1 - layout.nHeight - nLocal6 : (nLocal1 - layout.nHeight - nLocal6) / 2);
    if (style->n38 == 2)
    {
        nLocal7 += layout.nHeight - nLocal4;
        nLocal4 = -nLocal4;
    }
    unsigned long long nLocal8 = 0;
    unsigned long long nLocal9 = 0;
    for (; nLocal9 < sub_00000001416EA750(&layout); ++nLocal9)
    {
        while (((Object_1416D6450_4*)sub_00000001416E0200(&layout.lines, (void*)nLocal8))->n00 <= nLocal9)
        {
            ++nLocal8;
        }
        int nLocal10 = ((Object_1416D6450_4*)sub_00000001416E0200(&layout.lines, (void*)nLocal8))->n08;
        if (((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n38 > 0)
        {
            int nLocal11 = ((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n24;
            int nLocal12 = ((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n28;
            float fLocal13 = (float)pArg2->n00 + sub_00000001416D7840(nLocal11 + nLocal10);
            float fLocal14 = (float)pArg2->n04 + sub_00000001416D7840(nLocal4) * (float)nLocal8 + sub_00000001416D7840(nLocal7);
            float fLocal15 = fLocal13 + sub_00000001416D7840(nLocal12);
            float fLocal16 = fLocal14 + fLocal5;
            Object_1416D6450_6* pLocal17 = (Object_1416D6450_6*)(&((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n2C);
            Color_1416D6450 background = { (float)pLocal17->n00 / 255.0f, (float)pLocal17->n04 / 255.0f, (float)pLocal17->n08 / 255.0f, (float)pLocal17->n0C / 255.0f };
            sub_0000000141002DC0((int)fLocal13, (int)fLocal14, (int)fLocal15, (int)fLocal16, background, 1);
        }
        void* pLocal19 = sub_00000001416E0190(&layout, (void*)nLocal9);
        Object_1416D6450_8* pLocal20 = (Object_1416D6450_8*)sub_00000001416E0030((Object_1416E0030*)g_000000014AC59A30, pLocal19);
        unsigned char nLocal21 = 0;
        nLocal21 = *(unsigned char*)g_000000014AAE1D72;
        if (sub_00000001416E2D50((Object_1416E2D50*)(&pLocal20->n00)) && !nLocal21)
        {
            int nLocal22 = ((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n0C;
            int nLocal23 = ((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n10;
            float fLocal24 = (float)pArg2->n00 + sub_00000001416D7840(nLocal22 + nLocal10);
            float fLocal25 = (float)pArg2->n04 + sub_00000001416D7840(nLocal23 + nLocal7);
            Iterator_1416D6450 it = g_000000014AC59A10.find(pLocal20);
            if (it != g_000000014AC59A10.end())
            {
                void* pLocal26 = sub_00000001416E74E0(&((Object_1416D6450_9*)it.Get())->n08);
                float fLocal27 = (fLocal5 - (float)sub_0000000140728350(pLocal26, 0) * fArg4) / 2.0f;
                float fLocal28 = (float)pArg2->n04 + sub_00000001416D7840(nLocal4) * (float)nLocal8 + sub_00000001416D7840(nLocal7) + fLocal27;
                TextStyle_1416D6450 textStyle;
                textStyle.color = Color_1416D6450{ (float)style->n18 / 255.0f, (float)style->n1C / 255.0f, (float)style->n20 / 255.0f, (float)style->n24 / 255.0f };
                sub_00000001415B6B30(pLocal26, sub_000000014040F410(Vec2_1416D6450{ fLocal24, fLocal28 }), &textStyle, fArg4);
            }
            else
            {
                Object_1416D6450_12* pLocal30 = (Object_1416D6450_12*)(&((Object_1416D6450_5*)sub_00000001416E0190(&layout, (void*)nLocal9))->n14);
                Color_1416D6450 foreground = { (float)pLocal30->n00 / 255.0f, (float)pLocal30->n04 / 255.0f, (float)pLocal30->n08 / 255.0f, (float)pLocal30->n0C / 255.0f };
                sub_00000001410034D0((Object_1410034D0*)(&pLocal20->n00), fLocal24, fLocal25, foreground);
            }
        }
    }
}
