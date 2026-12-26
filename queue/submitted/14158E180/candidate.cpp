// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14041BE50;
struct Object_141002DC0;
struct Object_14158E180;
struct Object_14158E180_1;
struct Object_14158E180_2;
struct Object_14158E180_3;
struct Object_14158E180_4;
struct Object_14158E180_5;
struct Object_14158E180_6;
struct Object_14158E180_7;
struct Object_14158E180_7;
struct Object_14158E180_3;
struct Object_14158E180
{
    void* _unk0x00[2];
};
struct Object_14158E180_1
{
    Object_14158E180_1() = default; Object_14158E180_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14158E180_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    char _unk0x14[0x4];
    Object_14158E180_6* p18;            // 0x18
    char _unk0x20[0x10];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_14158E180_2_Local3_0
{
    int n00;   // 0x00
    int n04;   // 0x04
    int n08;   // 0x08
    int n0C;   // 0x0C
    float f10;   // 0x10
    int _u14;
    Object_14158E180_6* p18;   // 0x18
};
struct Object_14158E180_2_Local3_30
{
    void* p30;   // 0x00
    void* p38;   // 0x08
};
struct Object_14158E180_3
{
    Object_14158E180_3() = default;
    Object_14158E180_3(int, int, int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14158E180_4
{
    Object_14158E180_4(int, int);   // 0x000000014041BE50
    int n00, n04, n08, n0C;
};
struct Object_14158E180_5
{
    void* _unk0x00[3];
};
struct Object_14158E180_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14158E180_7
{
    long long _unk0x00[4];
};
struct Interface_14158E180
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

struct sub_0000000141621FC0_Owner
{
    void* Get(void*);   // 0x0000000141621FC0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_0000000145F9C9F8[];   // 0x0000000145F9C9F8
extern char g_00000001499F5678[];   // 0x00000001499F5678
// iblis: differs only its bytes are used here
extern char g_0000000149A10494[];   // 0x0000000149A10494
extern unsigned char g_0000000149A104D9;   // 0x0000000149A104D9
extern char g_000000014AAE1D70[];   // 0x000000014AAE1D70
extern bool g_000000014AAE1D77;   // 0x000000014AAE1D77
extern char g_000000014AAE1D80[];   // 0x000000014AAE1D80
extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0

Object_14158E180_3 sub_000000014041E320(void*, void*);   // 0x000000014041E320
// iblis: differs it hands back a struct
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
void* sub_000000014073C1C0(void*);   // 0x000000014073C1C0
void* sub_000000014073C300(void*);   // 0x000000014073C300
void sub_0000000141002DC0(int, int, int, int, Object_141002DC0*, int);   // 0x0000000141002DC0
void sub_00000001414187F0();   // 0x00000001414187F0
void sub_0000000141418F30(unsigned char);   // 0x0000000141418F30
void* sub_000000014158F000(void*);   // 0x000000014158F000
void* DrawBlackSidebars();   // 0x000000014158F640
void sub_0000000141593470();   // 0x0000000141593470
void* sub_00000001416D5E40();   // 0x00000001416D5E40

namespace UISystem { void Draw(); }
struct Bytes_16
{
    char a00[16];
};
struct Color_14158E180
{
    float r, g, b, a;
};
struct Box_14158E180
{
    Object_14158E180_3 tRect;           // 0x00
    long long n10, n18;                 // 0x10
};

// 0x000000014158E180
void UISystem::Draw()
{
    Object_14158E180 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F9C9F8, 1);
    if (g_0000000149A104D9 && g_000000014AAE1FC8)
    {
        sub_0000000141593470();
        sub_00000001414187F0();
        DrawBlackSidebars();
        ((Interface_14158E180*)g_000000014AAE1FC8)->vf3();
        if (*(unsigned char*)g_000000014AAE1D70)
        {
            Object_14158E180_3 tScreen;
            sub_000000014069E3F0(g_000000014AAE1FC8, &tScreen);
            float fBorder = (1.0f - *(float*)g_0000000149A10494) / 2.0f;
            Color_14158E180 tColor = *(Color_14158E180*)g_00000001499F5678;
            Object_14158E180_4 tGrow{ (int)((float)tScreen.n08 * -fBorder), (int)((float)tScreen.n0C * -fBorder) };
            tScreen = sub_000000014041E320(&tScreen, &tGrow);
            sub_0000000141002DC0(tScreen.n00, tScreen.n04, tScreen.n00 + tScreen.n08, tScreen.n04 + 1, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tScreen.n00, tScreen.n04, tScreen.n00 + 1, tScreen.n04 + tScreen.n0C, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tScreen.n00, tScreen.n04 + tScreen.n0C - 1, tScreen.n00 + tScreen.n08, tScreen.n04 + tScreen.n0C, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tScreen.n00 + tScreen.n08 - 1, tScreen.n04, tScreen.n00 + tScreen.n08, tScreen.n04 + tScreen.n0C, (Object_141002DC0*)&tColor, 1);
        }
        if (g_000000014AAE1D77)
        {
            Color_14158E180 tColor = { 1.0f, 0.0f, 0.0f, 1.0f };
            Object_14158E180_3 tSafe;
            ((sub_0000000141621FC0_Owner*)g_000000014AAE1FC8)->Get(&tSafe);
            sub_0000000141002DC0(tSafe.n00, tSafe.n04, tSafe.n00 + tSafe.n08, tSafe.n04 + 1, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tSafe.n00, tSafe.n04, tSafe.n00 + 1, tSafe.n04 + tSafe.n0C, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tSafe.n00, tSafe.n04 + tSafe.n0C - 1, tSafe.n00 + tSafe.n08, tSafe.n04 + tSafe.n0C, (Object_141002DC0*)&tColor, 1);
            sub_0000000141002DC0(tSafe.n00 + tSafe.n08 - 1, tSafe.n04, tSafe.n00 + tSafe.n08, tSafe.n04 + tSafe.n0C, (Object_141002DC0*)&tColor, 1);
        }
        sub_0000000141418F30(0);
        if (*(unsigned char*)g_000000014AAE1D80)
        {
            Object_14158E180_5 tBoxes;
            sub_000000014158F000(&tBoxes);
            void* pRange = &tBoxes;
            Box_14158E180* pBox = (Box_14158E180*)sub_000000014073C1C0(pRange);
            void* pEnd = sub_000000014073C300(pRange);
            for (; pBox != pEnd; ++pBox)
            {
                Box_14158E180 tBox = *pBox;
                Color_14158E180 tLine = { 1.0f, 1.0f, 1.0f, 1.0f };
                Color_14158E180 tFill = { 1.0f, 1.0f, 1.0f, 0.5f };
                Object_14158E180_3 tRect = tBox.tRect;
                sub_0000000141002DC0(tRect.n00, tRect.n04, tRect.n00 + tRect.n08, tRect.n04 + tRect.n0C, (Object_141002DC0*)&tFill, 1);
                sub_0000000141002DC0(tRect.n00, tRect.n04, tRect.n00 + tRect.n08, tRect.n04 + 1, (Object_141002DC0*)&tLine, 1);
                sub_0000000141002DC0(tRect.n00, tRect.n04, tRect.n00 + 1, tRect.n04 + tRect.n0C, (Object_141002DC0*)&tLine, 1);
                sub_0000000141002DC0(tRect.n00, tRect.n04 + tRect.n0C - 1, tRect.n00 + tRect.n08, tRect.n04 + tRect.n0C, (Object_141002DC0*)&tLine, 1);
                sub_0000000141002DC0(tRect.n00 + tRect.n08 - 1, tRect.n04, tRect.n00 + tRect.n08, tRect.n04 + tRect.n0C, (Object_141002DC0*)&tLine, 1);
            }
            sub_000000014073AEF0(&tBoxes);
        }
    }
    sub_00000001416D5E40();
    sub_000000014033AAB0(&tLocal1);
}
