// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14298C010;
struct Object_14298C010_1;
struct Object_14298CFC0;
struct Object_14298CFC0_1;
struct Object_1429A4B20_1;
struct Object_142966530;
struct Object_142966530_1;
struct Object_142966530_2;
struct Object_142966530_2;
struct Object_142966530_2;
struct Object_142966530_5;
struct Object_142966530_6;
struct Object_142966530_7;
struct Object_142966530
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x194F];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x2C];
    int n1AB4;                          // 0x1AB4
    char _unk0x1AB8[0x4];
    int n1ABC;                          // 0x1ABC
    float f1AC0;                        // 0x1AC0
    char _unk0x1AC4[0x4];
    int n1AC8;                          // 0x1AC8
    char _unk0x1ACC[0x24];
    unsigned char n1AF0;                // 0x1AF0
};
struct Object_142966530_1
{
    char _unk0x00[0x1B8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0xF4];
    void* p2B0;                         // 0x2B0
};
struct Object_142966530_2
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142966530_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142966530_6
{
    float f00;                          // 0x00
};
struct Object_142966530_7
{
    float f00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
void sub_000000014298C010(Object_14298C010*, Object_14298C010_1*);   // 0x000000014298C010
void sub_000000014298CFC0(Object_14298CFC0*, Object_14298CFC0_1*);   // 0x000000014298CFC0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_0000000142999D50();   // 0x0000000142999D50
void sub_000000014299B810(int);   // 0x000000014299B810
void sub_00000001429A4790(int);   // 0x00000001429A4790
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142966530
unsigned char sub_0000000142966530(void* pArg1, int nArg2, int nArg3, Object_142966530_6* pArg4, Object_142966530_7* pArg5, float fArg6, float fArg7, float fArg8, float fArg9)
{
    Object_142966530* pLocal1 = (Object_142966530*)GImGui_00000001434F0E50;
    Object_142966530_1* pLocal2 = (Object_142966530_1*)pLocal1->p1A80;
    int nLocal3 = pLocal2->n1B8;
    pLocal2->n1B8 |= 24;
    unsigned char nLocal4 = (unsigned char)sub_00000001429A4B20((Object_1429A4B20_1*)pArg1, nArg2, 0);
    pLocal2->n1B8 = nLocal3;
    if (!nLocal4)
    {
        return 0;
    }
    Object_142966530_2 tLocal5;
    tLocal5 = *(Object_142966530_2*)pArg1;
    void* pLocal8;
    void* pLocal7;
    void* pLocal6 = nArg3 == 1 ? sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, fArg8) : sub_00000001403D4670((Object_1403D4670*)(&pLocal8), fArg8, 0.0f);
    sub_000000014298C010((Object_14298C010*)(&tLocal5), (Object_14298C010_1*)pLocal6);
    unsigned char nLocal9;
    unsigned char nLocal10;
    sub_00000001429649A0((Object_1429649A0_5*)(&tLocal5), nArg2, (Object_1429649A0*)(&nLocal9), (Object_1429649A0_1*)(&nLocal10), 384);
    if (pLocal1->n1AC8 != nArg2)
    {
        sub_0000000142999D50();
    }
    if (nLocal10 || (pLocal1->n1AB4 == nArg2 && pLocal1->n1ABC == nArg2 && pLocal1->f1AC0 >= fArg9))
    {
        sub_000000014299B810(nArg3 == 1 ? 3 : 4);
    }
    Object_142966530_2 tLocal11;
    tLocal11 = *(Object_142966530_2*)pArg1;
    if (nLocal10)
    {
        void* pLocal13;
        Object_142966530_5 tLocal12;
        sub_000000014295E6B0(&tLocal12, (Object_14295E6B0*)sub_000000014295E6B0(&pLocal13, (Object_14295E6B0*)(&pLocal1->n130), (Object_14295E6B0_1*)(&pLocal1->n1AF0)), (Object_14295E6B0_1*)(&tLocal5));
        float fLocal14 = nArg3 == 1 ? tLocal12.f04 : tLocal12.f00;
        float fLocal15 = sub_000000014295ECB0(0.0f, pArg4->f00 - fArg6);
        float fLocal16 = sub_000000014295ECB0(0.0f, pArg5->f00 - fArg7);
        if (-fLocal15 > fLocal14)
        {
            fLocal14 = -fLocal15;
        }
        if (fLocal14 > fLocal16)
        {
            fLocal14 = fLocal16;
        }
        if (fLocal14 != 0.0f)
        {
            !(0.0f > fLocal14) || pArg4->f00 + fLocal14 >= fArg6 || (_wassert(L"*size1 + mouse_delta >= min_size1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x56D), 0);
            !(fLocal14 > 0.0f) || pArg5->f00 - fLocal14 >= fArg7 || (_wassert(L"*size2 - mouse_delta >= min_size2", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x56F), 0);
            pArg4->f00 += fLocal14;
            pArg5->f00 -= fLocal14;
            void* pLocal18;
            void* pLocal19;
            void* pLocal17 = !nArg3 ? sub_00000001403D4670((Object_1403D4670*)(&pLocal18), fLocal14, 0.0f) : sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, fLocal14);
            sub_000000014298CFC0((Object_14298CFC0*)(&tLocal11), (Object_14298CFC0_1*)pLocal17);
            sub_00000001429A4790(nArg2);
        }
    }
    int nLocal20 = sub_0000000142996220(nLocal10 ? 29 : (nLocal9 && pLocal1->f1AC0 >= fArg9 ? 28 : 27), 1.0f);
    void* pLocal21 = pLocal2->p2B0;
    sub_00000001429CCD20(pLocal21, &tLocal11, &tLocal11.n08, nLocal20, 0.0f, 15);
    return (unsigned char)nLocal10;
}
