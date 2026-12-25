// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298CAE0;
struct Object_1429A4890_1;
struct Object_1429A4B20_1;
struct Object_1429A95C0_1;
struct Object_142964510;
struct Object_142964510_1;
struct Object_142964510_2;
struct Object_142964510_3;
struct Object_142964510_4;
struct Object_142964510
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    float f18;                          // 0x18
    char _unk0x1C[0x67];
    unsigned char n83;                  // 0x83
    char _unk0x84[0x4C];
    float fD0;                          // 0xD0
    float fD4;                          // 0xD4
    char _unk0xD8[0x1C];
    float fF4;                          // 0xF4
    char _unk0xF8[0x10];
    float f108;                         // 0x108
    char _unk0x10C[0x94];
    void* p1A0;                         // 0x1A0
    char _unk0x1A8[0x50];
    unsigned char n1F8;                 // 0x1F8
    char _unk0x1F9[0xB7];
    void* p2B0;                         // 0x2B0
};
struct Object_142964510_1
{
    Object_142964510_1() = default; Object_142964510_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    int _unk0x08;
    float f0C;                          // 0x0C
};
struct Object_142964510_2
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
};
struct Object_142964510_3
{
    Object_142964510_3() = default; Object_142964510_3(int);
    int _unk0x00;
    float f04;                          // 0x04
    float f08;                          // 0x08
    int _unk0x0C;
};
struct Object_142964510_4
{
    char _unk0x00[0x1C];
    float f1C;                          // 0x1C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
bool sub_000000014295E1D0(int);   // 0x000000014295E1D0
void sub_00000001429602A0();   // 0x00000001429602A0
void sub_0000000142960340();   // 0x0000000142960340
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void* sub_000000014298C300();   // 0x000000014298C300
bool sub_000000014298D9B0(void*);   // 0x000000014298D9B0
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_0000000142998460(void*, ...);   // 0x0000000142998460
void sub_00000001429A4890(Object_1429A4890_1*, float);   // 0x00000001429A4890
bool sub_00000001429A4B20(Object_1429A4B20_1*, int, Object_1429A4B20_1*);   // 0x00000001429A4B20
void sub_00000001429A95C0(Object_1429A95C0_1*, long long, long long);   // 0x00000001429A95C0
void sub_00000001429CCAB0(Object_14298CAE0*, void*, void*, int, float);   // 0x00000001429CCAB0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142964510
void sub_0000000142964510(int nArg1)
{
    Object_142964510* pLocal1 = (Object_142964510*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    Object_142964510_2* pLocal2 = (Object_142964510_2*)GImGui_00000001434F0E50;
    sub_000000014295E1D0(nArg1 & 3) || (_wassert(L"ImIsPowerOfTwo(flags & (ImGuiSeparatorFlags_Horizontal | ImGuiSeparatorFlags_Vertical))", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x505), 0);
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    if (nArg1 & 2)
    {
        float fLocal5 = pLocal1->fD4;
        float fLocal6 = pLocal1->fD4 + pLocal1->fF4;
        void* pLocal8;
        void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal8), pLocal1->fD0 + fLocal3, fLocal6);
        void* pLocal10;
        void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), pLocal1->fD0, fLocal5);
        Object_142964510_1 tLocal11;
        sub_000000014298B1B0(&tLocal11, pLocal9, pLocal7);
        void* pLocal12;
        sub_00000001429A4890((Object_1429A4890_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), fLocal4, 0.0f), -1.0f);
        if (!sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal11), 0, 0))
        {
            return;
        }
        void* pLocal13 = pLocal1->p2B0;
        int nLocal14 = sub_0000000142996220(27, 1.0f);
        void* pLocal16;
        void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), tLocal11.f00, tLocal11.f0C);
        void* pLocal18;
        void* pLocal17 = sub_00000001403D4670((Object_1403D4670*)(&pLocal18), tLocal11.f00, tLocal11.f04);
        sub_00000001429CCAB0((Object_14298CAE0*)pLocal13, pLocal17, pLocal15, nLocal14, 1.0f);
        if (pLocal2->n3048)
        {
            sub_0000000142998460((void*)" |");
        }
        return;
    }
    if (nArg1 & 1)
    {
        float fLocal19 = pLocal1->f10;
        float fLocal20 = pLocal1->f10 + pLocal1->f18;
        if (!sub_000000014298D9B0(&pLocal1->n1F8))
        {
            fLocal19 += pLocal1->f108;
        }
        Object_142964510_4* pLocal21 = nArg1 & 4 ? (Object_142964510_4*)pLocal1->p1A0 : 0;
        if (pLocal21)
        {
            sub_00000001429602A0();
        }
        void* pLocal23;
        void* pLocal22 = sub_00000001403D4670((Object_1403D4670*)(&pLocal23), fLocal20, pLocal1->fD4 + fLocal3);
        void* pLocal25;
        void* pLocal24 = sub_00000001403D4670((Object_1403D4670*)(&pLocal25), fLocal19, pLocal1->fD4);
        Object_142964510_3 tLocal26;
        sub_000000014298B1B0(&tLocal26, pLocal24, pLocal22);
        void* pLocal27;
        sub_00000001429A4890((Object_1429A4890_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal27), 0.0f, fLocal4), -1.0f);
        unsigned char nLocal28 = (unsigned char)sub_00000001429A4B20((Object_1429A4B20_1*)(&tLocal26), 0, 0);
        if (nLocal28)
        {
            void* pLocal29 = pLocal1->p2B0;
            int nLocal30 = sub_0000000142996220(27, 1.0f);
            void* pLocal32;
            void* pLocal31 = sub_00000001403D4670((Object_1403D4670*)(&pLocal32), tLocal26.f08, tLocal26.f04);
            sub_00000001429CCAB0((Object_14298CAE0*)pLocal29, &tLocal26, pLocal31, nLocal30, 1.0f);
            if (pLocal2->n3048)
            {
                sub_00000001429A95C0((Object_1429A95C0_1*)(&tLocal26), (long long)"--------------------------------", 0);
            }
        }
        if (pLocal21)
        {
            sub_0000000142960340();
            pLocal21->f1C = pLocal1->fD4;
        }
    }
}
