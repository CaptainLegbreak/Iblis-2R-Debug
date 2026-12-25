// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14298C200;
struct Object_14299A6C0_1;
struct Object_1429A4B20_1;
struct Object_1429A95C0_1;
struct Object_1429CD160;
struct Object_1429CD2F0;
struct Object_14294F900;
struct Object_14294F900_1;
struct Object_14294F900_2;
struct Object_14294F900_3;
struct Object_14294F900_4;
struct Object_14294F900_5;
struct Object_14294F900_6;
struct Object_14294F900_7;
struct Object_14294F900
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x1D8];
    void* p2B0;                         // 0x2B0
};
struct Object_14294F900_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x1ADF];
    unsigned char n3048;                // 0x3048
};
struct Object_14294F900_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14294F900_3
{
    Object_14294F900_3() = default; Object_14294F900_3(int);
    int _unk0x00;
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
};
struct Object_14294F900_4
{
    void* _unk0x00[2];
};
struct Object_14294F900_5
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    char _unk0x40[0x4];
    float f44;                          // 0x44
    char _unk0x48[0x8];
    float f50;                          // 0x50
};
struct Object_14294F900_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14294F900_7
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C200(Object_14298C200*, void*);   // 0x000000014298C200
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142997370();   // 0x0000000142997370
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4790(int);   // 0x00000001429A4790
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429A95C0(Object_1429A95C0_1*, long long, long long);   // 0x00000001429A95C0
void sub_00000001429CD160(Object_1429CD160*, void*, float, int, int, float);   // 0x00000001429CD160
void sub_00000001429CD2F0(Object_1429CD2F0*, void*, float, int, int);   // 0x00000001429CD2F0

// 0x000000014294F900
bool sub_000000014294F900(void* pArg1, unsigned char nArg2)
{
    Object_14294F900* pLocal1 = (Object_14294F900*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_14294F900_1* pLocal2 = (Object_14294F900_1*)GImGui_00000001434F0E50;
    Object_14294F900_5* pLocal3 = (Object_14294F900_5*)(&pLocal2->n1568);
    int nLocal4 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    Object_14294F900_2 tLocal5;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal5), pArg1, 0, 1, -1.0f);
    float fLocal6 = sub_0000000142997370();
    void* pLocal7 = pLocal1->pD0;
    void* pLocal9;
    Object_14294F900_3 tLocal8;
    void* pLocal10;
    sub_000000014298B1B0(&tLocal8, &pLocal7, sub_000000014295E650(&pLocal9, (Object_14295E650*)(&pLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal10), fLocal6, fLocal6)));
    Object_14294F900_4 tLocal11;
    void* pLocal13;
    void* pLocal12;
    sub_000000014298B1B0(&tLocal11, &pLocal7, sub_000000014295E650(&pLocal12, (Object_14295E650*)(&pLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), fLocal6 + (tLocal5.f00 > 0.0f ? pLocal3->f50 + tLocal5.f00 : 0.0f), tLocal5.f04 + pLocal3->f3C * 2.0f)));
    sub_00000001429A4AE0(&tLocal11, pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal11), nLocal4, 0))
    {
        return false;
    }
    Object_14294F900_6 tLocal14;
    sub_000000014298C200((Object_14298C200*)(&tLocal8), &tLocal14);
    tLocal14.f00 = (float)(int)(tLocal14.f00 + 0.5f);
    tLocal14.f04 = (float)(int)(tLocal14.f04 + 0.5f);
    float fLocal15 = (fLocal6 - 1.0f) * 0.5f;
    unsigned char nLocal17;
    unsigned char nLocal18;
    unsigned char nLocal16 = (unsigned char)sub_00000001429649A0((Object_1429649A0_5*)(&tLocal11), nLocal4, (Object_1429649A0*)(&nLocal17), (Object_1429649A0_1*)(&nLocal18), 0);
    if (nLocal16)
    {
        sub_00000001429A4790(nLocal4);
    }
    sub_00000001429A9200(&tLocal11, nLocal4, 1);
    void* pLocal19 = pLocal1->p2B0;
    int nLocal20 = sub_0000000142996220(nLocal18 && nLocal17 ? 9 : (nLocal17 ? 8 : 7), 1.0f);
    sub_00000001429CD2F0((Object_1429CD2F0*)pLocal19, &tLocal14, fLocal15, nLocal20, 16);
    if (nArg2)
    {
        float fLocal21 = sub_000000014295ECB0(1.0f, (float)(int)(fLocal6 / 6.0f));
        void* pLocal22 = pLocal1->p2B0;
        int nLocal23 = sub_0000000142996220(18, 1.0f);
        sub_00000001429CD2F0((Object_1429CD2F0*)pLocal22, &tLocal14, fLocal15 - fLocal21, nLocal23, 16);
    }
    if (pLocal3->f44 > 0.0f)
    {
        void* pLocal24 = pLocal1->p2B0;
        float fLocal25 = pLocal3->f44;
        int nLocal26 = sub_0000000142996220(6, 1.0f);
        void* pLocal29;
        void* pLocal28;
        void* pLocal27 = sub_000000014295E650(&pLocal28, (Object_14295E650*)(&tLocal14), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal29), 1.0f, 1.0f));
        sub_00000001429CD160((Object_1429CD160*)pLocal24, pLocal27, fLocal15, nLocal26, 16, fLocal25);
        void* pLocal30 = pLocal1->p2B0;
        float fLocal31 = pLocal3->f44;
        int nLocal32 = sub_0000000142996220(5, 1.0f);
        sub_00000001429CD160((Object_1429CD160*)pLocal30, &tLocal14, fLocal15, nLocal32, 16, fLocal31);
    }
    if (pLocal2->n3048)
    {
        sub_00000001429A95C0((Object_1429A95C0_1*)(&tLocal11), nArg2 ? (long long)"(x)" : (long long)"( )", 0);
    }
    if (tLocal5.f00 > 0.0f)
    {
        void* pLocal33;
        sub_00000001429A8090(((Object_14294F900_7*)sub_00000001403D4670((Object_1403D4670*)(&pLocal33), tLocal8.f08 + pLocal3->f50, tLocal8.f04 + pLocal3->f3C))->p00, (long long)pArg1, 0, 1);
    }
    do
    {
    } while (false);
    return *(bool*)&nLocal16;
}
