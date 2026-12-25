// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295FCA0;
struct Object_14295FCA0_1;
struct Object_14295FCA0_2;
struct Object_14295FCA0_3;
struct Object_14295FCA0_4;
struct Object_142975000_1;
struct Object_14298CAE0;
struct Object_14295FCA0_4
{
    char _unk0x00[0x10];
};
struct Object_14295FCA0_3
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_14295FCA0_2
{
    void* _unk0x00[2];
};
struct Object_14295FCA0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_14295FCA0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x6F];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    char _unk0xD8[0x10];
    float fE8;                              // 0xE8
    char _unk0xEC[0x1C];
    float f108;                             // 0x108
    float f10C;                             // 0x10C
    char _unk0x110[0x90];
    Object_142975000_1* p1A0;               // 0x1A0
    char _unk0x1A8[0xA0];
    Object_14295FCA0_4 t248;                // 0x248
    char _unk0x258[0x4];
    float f25C;                             // 0x25C
    char _unk0x260[0x4];
    float f264;                             // 0x264
    char _unk0x268[0x48];
    Object_14298CAE0* p2B0;                 // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x1F98];
    int n1F98;                              // 0x1F98
};
#pragma pack(push, 1)
struct Object_142975000_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    float f20;                              // 0x20
    float f24;                              // 0x24
    float f28;                              // 0x28
    char _unk0x2C[0x20];
    Object_14295FCA0_4 t4C;                 // 0x4C
    char _unk0x5C[0x4];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};
#pragma pack(pop)

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295D130(int);   // 0x000000014295D130
void sub_000000014295D200(int, float);   // 0x000000014295D200
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
bool sub_00000001429649A0(void*, int, void*, void*, int);   // 0x00000001429649A0
float sub_0000000142975000(Object_142975000_1*, int);   // 0x0000000142975000
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298B600(void*, int);   // 0x000000014298B600
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142996220(int, float);   // 0x0000000142996220
float sub_0000000142996440();   // 0x0000000142996440
void sub_00000001429993C0();   // 0x00000001429993C0
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730
bool sub_00000001429A4EC0(void*, int, unsigned char);   // 0x00000001429A4EC0
void sub_00000001429CC030(void*, void*);   // 0x00000001429CC030
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295FCA0
void sub_000000014295FCA0()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295FCA0* pLocal2 = (Object_14295FCA0*)sub_000000014298C300();
    Object_142975000_1* pLocal3 = pLocal2->p1A0;
    (void)(pLocal3 || (_wassert((wchar_t const*)L"columns != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1E52), 0));
    sub_0000000142996440();
    if (pLocal3->n10 > 1)
    {
        sub_00000001429993C0();
        void* pLocal4 = &pLocal3->n70;
        sub_00000001429CC030(pLocal4, pLocal2->p2B0);
    }
    int nLocal5 = pLocal3->n04;
    pLocal3->f20 = sub_000000014295ECB0(pLocal3->f20, pLocal2->fD4);
    pLocal2->fD4 = pLocal3->f20;
    if (!(nLocal5 & 0x10))
        pLocal2->fE8 = pLocal3->f28;
    unsigned char nLocal6 = 0;
    if (!(nLocal5 & 1) && !pLocal2->n83)
    {
        float fLocal7 = sub_000000014295ECB0(pLocal3->f24, pLocal2->f25C);
        float fLocal8 = sub_000000014295EC60(pLocal2->fD4, pLocal2->f264);
        int nLocal9 = -1;
        for (int nLocal10 = 1; nLocal10 < pLocal3->n10; ++nLocal10)
        {
            void* pLocal11 = &pLocal3->n60;
            Object_14295FCA0_1* pLocal12 = (Object_14295FCA0_1*)sub_000000014298B600(pLocal11, nLocal10);
            float fLocal13 = pLocal2->f10 + sub_000000014295D130(nLocal10);
            int nLocal14 = pLocal3->n00 + nLocal10;
            float fLocal15 = 4.0f;
            void* pLocal16;
            void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), fLocal13 + 4.0f, fLocal8);
            void* pLocal18;
            void* pLocal19 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), fLocal13 - 4.0f, fLocal7);
            Object_14295FCA0_2 tLocal20;
            sub_000000014298B1B0(&tLocal20, pLocal19, pLocal17);
            sub_00000001429A4730(nLocal14);
            if (sub_00000001429A4EC0(&tLocal20, nLocal14, 0))
                continue;
            unsigned char nLocal21 = 0;
            unsigned char nLocal22 = 0;
            if (!(nLocal5 & 2))
            {
                sub_00000001429649A0(&tLocal20, nLocal14, &nLocal21, &nLocal22, 0);
                if (nLocal21 || nLocal22)
                    pLocal1->n1F98 = 4;
                if (nLocal22 && !(pLocal12->n08 & 2))
                    nLocal9 = nLocal10;
            }
            int nLocal23 = sub_0000000142996220(nLocal22 ? 29 : nLocal21 ? 28 : 27, 1.0f);
            float fLocal24 = (float)(int)fLocal13;
            Object_14298CAE0* pLocal25 = pLocal2->p2B0;
            void* pLocal26;
            void* pLocal27 = sub_00000001403D4670((Object_1403D4670*)(&pLocal26), fLocal24, fLocal8);
            void* pLocal28;
            void* pLocal29 = sub_00000001403D4670((Object_1403D4670*)(&pLocal28), fLocal24, fLocal7 + 1.0f);
            sub_00000001429CCAB0(pLocal25, pLocal29, pLocal27, nLocal23, 1.0f);
        }
        if (nLocal9 != -1)
        {
            if (!pLocal3->n09)
            {
                for (int nLocal30 = 0; nLocal30 < pLocal3->n10 + 1; ++nLocal30)
                {
                    void* pLocal31 = &pLocal3->n60;
                    float fLocal32 = *(float*)sub_000000014298B600(pLocal31, nLocal30);
                    void* pLocal33 = &pLocal3->n60;
                    ((Object_14295FCA0_3*)sub_000000014298B600(pLocal33, nLocal30))->f04 = fLocal32;
                }
            }
            nLocal6 = 1;
            pLocal3->n09 = nLocal6;
            float fLocal34 = sub_0000000142975000(pLocal3, nLocal9);
            sub_000000014295D200(nLocal9, fLocal34);
        }
    }
    pLocal3->n09 = nLocal6;
    pLocal2->t248 = pLocal3->t4C;
    pLocal2->p1A0 = nullptr;
    pLocal2->f10C = 0.0f;
    pLocal2->fD0 = (float)(int)(pLocal2->f10 + pLocal2->f108 + pLocal2->f10C);
}
