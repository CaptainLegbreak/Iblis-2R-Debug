// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295E6B0;
struct Object_14295E6B0_1;
struct Object_1429649A0;
struct Object_1429649A0_1;
struct Object_1429649A0_5;
struct Object_14298CAE0;
struct Object_14299A6C0_1;
struct Object_1429A4B20_1;
struct Object_1429A95C0_1;
struct Object_14294F280;
struct Object_14294F280_1;
struct Object_14294F280_2;
struct Object_14294F280_3;
struct Object_14294F280_4;
struct Object_14294F280_5;
struct Object_14294F280_6;
struct Object_14294F280_7;
struct Object_14294F280_8;
struct Object_14294F280
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    void* pD0;                          // 0xD0
    char _unk0xD8[0xE0];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0xF4];
    void* p2B0;                         // 0x2B0
};
struct Object_14294F280_1
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x1ADF];
    unsigned char n3048;                // 0x3048
};
struct Object_14294F280_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14294F280_3
{
    char _unk0x00[0x3C];
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    char _unk0x44[0xC];
    float f50;                          // 0x50
};
struct Object_14294F280_4
{
    void* _unk0x00[2];
};
struct Object_14294F280_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14294F280_6
{
    void* p00;                          // 0x00
    double f08;                         // 0x08
};
struct Object_14294F280_7
{
    void* p00;                          // 0x00
};
struct Object_14294F280_8
{
    void* p00;                          // 0x00
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_000000014295E650(void*, Object_14295E650*, Object_14295E650_1*);   // 0x000000014295E650
void* sub_000000014295E6B0(void*, Object_14295E6B0*, Object_14295E6B0_1*);   // 0x000000014295E6B0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(Object_1429649A0_5*, int, Object_1429649A0*, Object_1429649A0_1*, int);   // 0x00000001429649A0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142997370();   // 0x0000000142997370
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A4790(int);   // 0x00000001429A4790
void sub_00000001429A4AE0(void*, float);   // 0x00000001429A4AE0
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A8090(void*, long long, long long, unsigned char);   // 0x00000001429A8090
void sub_00000001429A8E40(void*, void*, int, unsigned char, float);   // 0x00000001429A8E40
void sub_00000001429A9200(void*, int, int);   // 0x00000001429A9200
void sub_00000001429A95C0(Object_1429A95C0_1*, long long, long long);   // 0x00000001429A95C0
void sub_00000001429CCD20(void*, void*, void*, int, float, int);   // 0x00000001429CCD20
void sub_00000001429D71D0(Object_14298CAE0*, void*, int, float);   // 0x00000001429D71D0

// 0x000000014294F280
bool sub_000000014294F280(void* pArg1, Object_14294F280_5* pArg2)
{
    Object_14294F280* pLocal1 = (Object_14294F280*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return false;
    }
    Object_14294F280_1* pLocal2 = (Object_14294F280_1*)GImGui_00000001434F0E50;
    Object_14294F280_3* pLocal3 = (Object_14294F280_3*)(&pLocal2->n1568);
    int nLocal4 = sub_00000001429A1930((ImGuiWindow*)pLocal1, (char const*)pArg1, 0);
    Object_14294F280_2 tLocal5;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal5), pArg1, 0, 1, -1.0f);
    float fLocal6 = sub_0000000142997370();
    void* pLocal7 = pLocal1->pD0;
    float fLocal8 = tLocal5.f04 + pLocal3->f3C * 2.0f;
    void* pLocal11;
    Object_14294F280_4 tLocal9;
    void* pLocal10;
    sub_000000014298B1B0(&tLocal9, &pLocal7, sub_000000014295E650(&pLocal10, (Object_14295E650*)(&pLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), fLocal6 + (tLocal5.f00 > 0.0f ? pLocal3->f50 + tLocal5.f00 : 0.0f), fLocal8)));
    sub_00000001429A4AE0(&tLocal9, pLocal3->f3C);
    if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal9), nLocal4, 0))
    {
        return false;
    }
    unsigned char nLocal13;
    unsigned char nLocal14;
    unsigned char nLocal12 = (unsigned char)sub_00000001429649A0((Object_1429649A0_5*)(&tLocal9), nLocal4, (Object_1429649A0*)(&nLocal13), (Object_1429649A0_1*)(&nLocal14), 0);
    if (nLocal12)
    {
        pArg2->n00 = !pArg2->n00 ? 1 : 0;
        sub_00000001429A4790(nLocal4);
    }
    Object_14294F280_6 tLocal15;
    void* pLocal16;
    void* pLocal17;
    sub_000000014298B1B0(&tLocal15, &pLocal7, sub_000000014295E650(&pLocal16, (Object_14295E650*)(&pLocal7), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal17), fLocal6, fLocal6)));
    sub_00000001429A9200(&tLocal9, nLocal4, 1);
    float fLocal18 = pLocal3->f40;
    int nLocal19 = sub_0000000142996220(nLocal14 && nLocal13 ? 9 : (nLocal13 ? 8 : 7), 1.0f);
    sub_00000001429A8E40(tLocal15.p00, *(void**)&tLocal15.f08, nLocal19, 1, fLocal18);
    int nLocal20 = sub_0000000142996220(18, 1.0f);
    if (pLocal1->n1B8 & 64)
    {
        float fLocal21 = sub_000000014295ECB0(1.0f, (float)(int)(fLocal6 / 3.5999999f));
        float fLocal22 = sub_000000014295ECB0(1.0f, (float)(int)(fLocal6 / 3.5999999f));
        void* pLocal23;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal23), fLocal22, fLocal21);
        void* pLocal24 = pLocal1->p2B0;
        float fLocal25 = pLocal3->f40;
        void* pLocal27;
        void* pLocal26 = sub_000000014295E6B0(&pLocal27, (Object_14295E6B0*)(&tLocal15.f08), (Object_14295E6B0_1*)(&pLocal23));
        void* pLocal29;
        void* pLocal28 = sub_000000014295E650(&pLocal29, (Object_14295E650*)(&tLocal15), (Object_14295E650_1*)(&pLocal23));
        sub_00000001429CCD20(pLocal24, pLocal28, pLocal26, nLocal20, fLocal25, 15);
    }
    else
    {
        if (pArg2->n00)
        {
            float fLocal30 = sub_000000014295ECB0(1.0f, (float)(int)(fLocal6 / 6.0f));
            void* pLocal32;
            void* pLocal33;
            void* pLocal31 = ((Object_14294F280_7*)sub_000000014295E650(&pLocal32, (Object_14295E650*)(&tLocal15), (Object_14295E650_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal33), fLocal30, fLocal30)))->p00;
            void* pLocal34 = pLocal1->p2B0;
            sub_00000001429D71D0((Object_14298CAE0*)pLocal34, pLocal31, nLocal20, fLocal6 - fLocal30 * 2.0f);
        }
    }
    if (pLocal2->n3048)
    {
        sub_00000001429A95C0((Object_1429A95C0_1*)(&tLocal9), pArg2->n00 ? (long long)"[x]" : (long long)"[ ]", 0);
    }
    if (tLocal5.f00 > 0.0f)
    {
        void* pLocal35;
        sub_00000001429A8090(((Object_14294F280_8*)sub_00000001403D4670((Object_1403D4670*)(&pLocal35), *(float*)&*(int*)((char*)&tLocal15 + 8) + pLocal3->f50, *(float*)&*(int*)((char*)&tLocal15 + 4) + pLocal3->f3C))->p00, (long long)pArg1, 0, 1);
    }
    do
    {
    } while (false);
    return *(bool*)&nLocal12;
}
