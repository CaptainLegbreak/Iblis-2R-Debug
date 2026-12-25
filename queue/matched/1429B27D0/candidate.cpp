// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImGuiWindow;
struct Object_1403D4670;
struct Object_14298B290;
struct Object_14298C6D0;
struct Object_1429B27D0;
struct Object_1429B27D0_1;
struct Object_1429B27D0_2;
struct Object_1429B27D0_3;
struct Object_1429B27D0_4;
struct Object_1429B27D0_5;
struct Object_1429B27D0_6;
struct Object_1429B27D0_7;
struct Object_1429B27D0_8;
struct Object_1429B27D0_9;
struct Object_1429B27D0_10;
struct Object_1429B27D0
{
    char _unk0x00[0x1568];
    unsigned char n1568;                // 0x1568
    char _unk0x1569[0x4F];
    float f15B8;                        // 0x15B8
    char _unk0x15BC[0x36C];
    float f1928;                        // 0x1928
};
struct Object_1429B27D0_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x72];
    unsigned char n82;                  // 0x82
    char _unk0x83[0xB9];
    int n13C;                           // 0x13C
    int n140;                           // 0x140
    char _unk0x144[0x74];
    int n1B8;                           // 0x1B8
};
struct Object_1429B27D0_2
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x10];
    float f38;                          // 0x38
};
struct Object_1429B27D0_3
{
    void* p00;                          // 0x00
};
struct Object_1429B27D0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429B27D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1429B27D0_6
{
    float f00;                          // 0x00
};
struct Object_1429B27D0_7
{
    float f00;                          // 0x00
    int _unk0x04;
};
struct Object_1429B27D0_8
{
    Object_1429B27D0_8() = default; Object_1429B27D0_8(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1429B27D0_9
{
    void* _unk0x00[2];
};
struct Object_1429B27D0_10
{
    void* _unk0x00[1];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_0000000140421070(float);   // 0x0000000140421070
float sub_000000014087AE00(void*);   // 0x000000014087AE00
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000142962B70(int, void*);   // 0x0000000142962B70
bool sub_0000000142962F70(int, void*);   // 0x0000000142962F70
void* sub_000000014298B290(Object_14298B290*, float, float, float, float);   // 0x000000014298B290
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void* sub_000000014299A6C0(void*, void*, void*, unsigned char, float);   // 0x000000014299A6C0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
float sub_00000001429A0330(float);   // 0x00000001429A0330
float sub_00000001429A0480(float, float);   // 0x00000001429A0480
float sub_00000001429A04D0(float, float);   // 0x00000001429A04D0
unsigned int sub_00000001429A1930(ImGuiWindow*, char const*, char const*);   // 0x00000001429A1930
void sub_00000001429A8370(void*, void*, long long, void*, void*, void*, void*);   // 0x00000001429A8370

// 0x00000001429B27D0
void sub_00000001429B27D0(Object_1429B27D0_1* pArg1, Object_1429B27D0_4* pArg2, void* pArg3, Object_1429B27D0_5* pArg4)
{
    Object_1429B27D0* pLocal1 = (Object_1429B27D0*)GImGui_00000001434F0E50;
    Object_1429B27D0_2* pLocal2 = (Object_1429B27D0_2*)(&pLocal1->n1568);
    int nLocal3 = pArg1->n0C;
    unsigned char nLocal4 = pArg4 ? true : false;
    unsigned char nLocal5 = !(nLocal3 & 32) && pLocal2->n24 != -1 ? true : false;
    int nLocal6 = pArg1->n1B8;
    pArg1->n1B8 |= 16;
    pArg1->n13C = 1;
    pArg1->n140 = 2;
    float fLocal7 = pLocal2->f38;
    float fLocal8 = pLocal2->f38;
    float fLocal9 = pLocal1->f1928;
    void* pLocal10;
    sub_000000014087AE00(&pLocal10);
    void* pLocal11;
    sub_000000014087AE00(&pLocal11);
    if (nLocal4)
    {
        fLocal8 += fLocal9;
        void* pLocal12;
        pLocal10 = ((Object_1429B27D0_3*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), pArg2->f08 - fLocal8 - pLocal2->f38, pArg2->f04))->p00;
    }
    if (nLocal5 && pLocal2->n24 == 1)
    {
        fLocal8 += fLocal9;
        void* pLocal13;
        pLocal11 = ((Object_1429B27D0_3*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), pArg2->f08 - fLocal8 - pLocal2->f38, pArg2->f04))->p00;
    }
    if (nLocal5 && !pLocal2->n24)
    {
        void* pLocal14;
        pLocal11 = ((Object_1429B27D0_3*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), pArg2->f00 + fLocal7 - pLocal2->f38, pArg2->f04))->p00;
        fLocal7 += fLocal9;
    }
    if (nLocal5 && sub_0000000142962F70(sub_00000001429A1930((ImGuiWindow*)pArg1, "#COLLAPSE", 0), &pLocal11))
    {
        pArg1->n82 = 1;
    }
    if (nLocal4 && sub_0000000142962B70(sub_00000001429A1930((ImGuiWindow*)pArg1, "#CLOSE", 0), &pLocal10))
    {
        pArg4->n00 = 0;
    }
    pArg1->n13C = 0;
    pArg1->n140 = 1;
    pArg1->n1B8 = nLocal6;
    void* pLocal15 = (void*)"*";
    void* pLocal17;
    float fLocal16 = nLocal3 & 0x100000 ? ((Object_1429B27D0_6*)sub_000000014299A6C0(&pLocal17, pLocal15, 0, 0, -1.0f))->f00 : 0.0f;
    void* pLocal19;
    void* pLocal18 = sub_00000001403D4670((Object_1403D4670*)(&pLocal19), fLocal16, 0.0f);
    void* pLocal21;
    void* pLocal20 = sub_000000014299A6C0(&pLocal21, pArg3, 0, 1, -1.0f);
    Object_1429B27D0_7 tLocal22;
    sub_000000014299F9C0(&tLocal22, pLocal20, pLocal18);
    if (fLocal7 > pLocal2->f38)
    {
        fLocal7 += pLocal1->f15B8;
    }
    if (fLocal8 > pLocal2->f38)
    {
        fLocal8 += pLocal1->f15B8;
    }
    if (pLocal2->f1C > 0.0f && 1.0f > pLocal2->f1C)
    {
        float fLocal23 = sub_00000001429A0330(1.0f - sub_0000000140421070(pLocal2->f1C - 0.5f) * 2.0f);
        float fLocal24 = sub_000000014298C6D0((Object_14298C6D0*)pArg2) - fLocal7 - fLocal8 - tLocal22.f00;
        float fLocal25 = sub_00000001429A04D0(fLocal7, fLocal8);
        float fLocal26 = sub_00000001429A0480(fLocal25, fLocal24);
        fLocal7 = sub_00000001429A04D0(fLocal7, fLocal26 * fLocal23);
        fLocal8 = sub_00000001429A04D0(fLocal8, fLocal26 * fLocal23);
    }
    Object_1429B27D0_8 tLocal27;
    sub_000000014298B290((Object_14298B290*)(&tLocal27), pArg2->f00 + fLocal7, pArg2->f04, pArg2->f08 - fLocal8, pArg2->f0C);
    Object_1429B27D0_9 tLocal28;
    sub_000000014298B290((Object_14298B290*)(&tLocal28), tLocal27.f00, tLocal27.f04, tLocal27.f08 + pLocal1->f15B8, tLocal27.f0C);
    sub_00000001429A8370(&tLocal27, &tLocal27.f08, (long long)pArg3, 0, &tLocal22, &pLocal2->f1C, &tLocal28);
    if (nLocal3 & 0x100000)
    {
        void* pLocal30;
        void* pLocal29 = sub_00000001403D4670((Object_1403D4670*)(&pLocal30), 2.0f - fLocal16, 0.0f);
        Object_1429B27D0_10 tLocal32;
        void* pLocal31 = sub_00000001403D4670((Object_1403D4670*)(&tLocal32), sub_00000001429A04D0(tLocal27.f00, tLocal27.f00 + (sub_000000014298C6D0((Object_14298C6D0*)(&tLocal27)) - tLocal22.f00) * pLocal2->f1C) + tLocal22.f00, tLocal27.f04);
        void* pLocal33;
        sub_000000014299F9C0(&pLocal33, pLocal31, pLocal29);
        void* pLocal34;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal34), 0.0f, (float)(int)(-pLocal1->f1928 * 0.25f));
        void* pLocal36;
        void* pLocal35 = sub_00000001403D4670((Object_1403D4670*)(&pLocal36), 0.0f, pLocal2->f20);
        void* pLocal38;
        void* pLocal37 = sub_000000014299F9C0(&pLocal38, &tLocal27.f08, &pLocal34);
        void* pLocal40;
        void* pLocal39 = sub_000000014299F9C0(&pLocal40, &pLocal33, &pLocal34);
        sub_00000001429A8370(pLocal39, pLocal37, (long long)pLocal15, 0, 0, pLocal35, &tLocal28);
    }
}
