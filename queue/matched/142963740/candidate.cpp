// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct Object_1403D4670;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14298B290;
struct Object_14298B320;
struct Object_14298C010;
struct Object_14298C010_1;
struct Object_14298C370;
struct Object_14298C6D0;
struct Object_142963740;
struct Object_142963740_1;
struct Object_142963740_2;
struct Object_142963740_2;
struct Object_142963740_4;
struct Object_142963740_5;
struct Object_142963740_6;
struct Object_142963740_7;
struct Object_142963740_8;
struct Object_142963740_9;
struct Object_142963740_10;
struct Object_142963740
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x1437];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x3B];
    float f15A4;                        // 0x15A4
    char _unk0x15A8[0x380];
    float f1928;                        // 0x1928
    char _unk0x192C[0x154];
    void* p1A80;                        // 0x1A80
    char _unk0x1A88[0x4C];
    unsigned char n1AD4;                // 0x1AD4
    char _unk0x1AD5[0x1503];
    float f2FD8;                        // 0x2FD8
};
struct Object_142963740_1
{
    char _unk0x00[0x40];
    float f40;                          // 0x40
    char _unk0x44[0x3F];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x22C];
    void* p2B0;                         // 0x2B0
};
struct Object_142963740_2
{
    Object_142963740_2() = default; Object_142963740_2(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142963740_4
{
    char _unk0x00[0x6C];
    float f6C;                          // 0x6C
    float f70;                          // 0x70
};
struct Object_142963740_5
{
    float f00;                          // 0x00
};
struct Object_142963740_6
{
    float f00;                          // 0x00
};
struct Object_142963740_7
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_142963740_8
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
};
struct Object_142963740_9
{
    void* _unk0x00[2];
};
struct Object_142963740_10
{
    void* _unk0x00[2];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295EA90(float);   // 0x000000014295EA90
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
float sub_000000014296F290(float, float, float);   // 0x000000014296F290
float sub_000000014296F310(float, float, float);   // 0x000000014296F310
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
void* sub_000000014298B320(Object_14298B320*);   // 0x000000014298B320
void* sub_000000014298B860(int*, long long);   // 0x000000014298B860
void sub_000000014298C010(Object_14298C010*, Object_14298C010_1*);   // 0x000000014298C010
float sub_000000014298C370(Object_14298C370*);   // 0x000000014298C370
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_00000001429A46C0(unsigned int);   // 0x00000001429A46C0
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142963740
unsigned char sub_0000000142963740(Object_142963740_7* pArg1, int nArg2, int nArg3, Object_142963740_5* pArg4, float fArg5, float fArg6, int nArg7)
{
    Object_142963740* pLocal1 = (Object_142963740*)GImGui_00000001434F0E50;
    Object_142963740_1* pLocal2 = (Object_142963740_1*)pLocal1->p1A80;
    if (pLocal2->n83)
    {
        return 0;
    }
    float fLocal3 = sub_000000014298C6D0((Object_14298C6D0*)pArg1);
    float fLocal4 = sub_000000014298C370((Object_14298C370*)pArg1);
    if (0.0f >= fLocal3 || 0.0f >= fLocal4)
    {
        return 0;
    }
    float fLocal5 = 1.0f;
    if (nArg3 == 1 && pLocal1->f1928 + pLocal1->f15A4 * 2.0f > fLocal4)
    {
        fLocal5 = sub_000000014295EA90((fLocal4 - pLocal1->f1928) / (pLocal1->f15A4 * 2.0f));
    }
    if (0.0f >= fLocal5)
    {
        return 0;
    }
    Object_142963740_4* pLocal6 = (Object_142963740_4*)(&pLocal1->n1568);
    unsigned char nLocal7 = fLocal5 >= 1.0f ? true : false;
    Object_142963740_2 tLocal8;
    tLocal8 = *(Object_142963740_2*)pArg1;
    float fLocal9 = -sub_000000014296F290((float)(int)((fLocal4 - 2.0f) * 0.5f), 0.0f, 3.0f);
    float fLocal10 = -sub_000000014296F290((float)(int)((fLocal3 - 2.0f) * 0.5f), 0.0f, 3.0f);
    void* pLocal11;
    sub_000000014298C010((Object_14298C010*)(&tLocal8), (Object_14298C010_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), fLocal10, fLocal9));
    float fLocal12 = !nArg3 ? sub_000000014298C6D0((Object_14298C6D0*)(&tLocal8)) : sub_000000014298C370((Object_14298C370*)(&tLocal8));
    sub_000000014295ECB0(fArg6, fArg5) > 0.0f || (_wassert(L"ImMax(size_contents_v, size_avail_v) > 0.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 899), 0);
    float fLocal13 = sub_000000014295ECB0(sub_000000014295ECB0(fArg6, fArg5), 1.0f);
    float fLocal14 = sub_000000014296F290(fLocal12 * (fArg5 / fLocal13), pLocal6->f70, fLocal12);
    float fLocal15 = fLocal14 / fLocal12;
    unsigned char nLocal16 = 0;
    unsigned char nLocal17 = 0;
    sub_00000001429649A0((Object_1429649A0_5*)(&tLocal8), nArg2, (Object_1429649A0*)(&nLocal17), (Object_1429649A0_1*)(&nLocal16), 0x4000);
    float fLocal18 = sub_000000014295ECB0(1.0f, fArg6 - fArg5);
    float fLocal19 = sub_000000014295EA90(pArg4->f00 / fLocal18);
    float fLocal20 = fLocal19 * (fLocal12 - fLocal14) / fLocal12;
    if (nLocal16 && nLocal7 && 1.0f > fLocal15)
    {
        float fLocal21 = ((Object_142963740_6*)sub_000000014298B860((int*)(&tLocal8), (long long)nArg3))->f00;
        void* pLocal22 = &pLocal1->n130;
        float fLocal23 = ((Object_142963740_6*)sub_000000014298B860((int*)pLocal22, (long long)nArg3))->f00;
        float fLocal24 = sub_000000014295EA90((fLocal23 - fLocal21) / fLocal12);
        sub_00000001429A46C0(nArg2);
        bool nLocal25 = 0;
        if (pLocal1->n1AD4)
        {
            nLocal25 = fLocal20 > fLocal24 || fLocal24 > fLocal20 + fLocal15;
            if (nLocal25)
            {
                pLocal1->f2FD8 = 0.0f;
            }
            else
            {
                pLocal1->f2FD8 = fLocal24 - fLocal20 - fLocal15 * 0.5f;
            }
        }
        float fLocal26 = sub_000000014295EA90((fLocal24 - pLocal1->f2FD8 - fLocal15 * 0.5f) / (1.0f - fLocal15));
        pArg4->f00 = (float)(int)(fLocal26 * fLocal18 + 0.5f);
        fLocal19 = sub_000000014295EA90(pArg4->f00 / fLocal18);
        fLocal20 = fLocal19 * (fLocal12 - fLocal14) / fLocal12;
        if (nLocal25)
        {
            pLocal1->f2FD8 = fLocal24 - fLocal20 - fLocal15 * 0.5f;
        }
    }
    int nLocal27 = sub_0000000142996220(14, 1.0f);
    int nLocal28 = sub_0000000142996220(nLocal16 ? 17 : (nLocal17 ? 16 : 15), fLocal5);
    void* pLocal29 = pLocal2->p2B0;
    sub_00000001429CCD20(pLocal29, &pArg1->n00, &pArg1->n08, nLocal27, pLocal2->f40, nArg7);
    Object_142963740_8 tLocal30;
    sub_000000014298B320((Object_14298B320*)(&tLocal30));
    if (!nArg3)
    {
        float fLocal31 = sub_000000014296F310(tLocal8.f00, tLocal8.f08, fLocal20) + fLocal14;
        float fLocal32 = sub_000000014296F310(tLocal8.f00, tLocal8.f08, fLocal20);
        Object_142963740_9 tLocal33;
        *(Object_142963740_2*)(&tLocal30) = *(Object_142963740_2*)sub_000000014298B290((Object_14298B290*)(&tLocal33), fLocal32, tLocal8.f04, fLocal31, tLocal8.f0C);
    }
    else
    {
        float fLocal34 = sub_000000014296F310(tLocal8.f04, tLocal8.f0C, fLocal20) + fLocal14;
        float fLocal35 = sub_000000014296F310(tLocal8.f04, tLocal8.f0C, fLocal20);
        Object_142963740_10 tLocal36;
        *(Object_142963740_2*)(&tLocal30) = *(Object_142963740_2*)sub_000000014298B290((Object_14298B290*)(&tLocal36), tLocal8.f00, fLocal35, tLocal8.f08, fLocal34);
    }
    void* pLocal37 = pLocal2->p2B0;
    sub_00000001429CCD20(pLocal37, &tLocal30, &tLocal30.n08, nLocal28, pLocal6->f6C, 15);
    return (unsigned char)nLocal16;
}
