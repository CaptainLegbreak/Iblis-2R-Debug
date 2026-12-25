// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_14296DD40;
struct Object_142997250_1;
struct Object_14296DD40
{
    void* _unk0x00[2];
};
struct Object_1403D4670
{
    float f00;                              // 0x00
    int _unk0x04;
};
struct ImGuiContext
{
    char _unk0x00[0x15B8];
    float f15B8;                            // 0x15B8
    char _unk0x15BC[0x36C];
    float f1928;                            // 0x1928
    char _unk0x192C[0x1678];
    int n2FA4;                              // 0x2FA4
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001414E69B0(void*);   // 0x00000001414E69B0
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294F850(void*, void*, int);   // 0x000000014294F850
bool sub_0000000142956070(void*, void*, int, void*);   // 0x0000000142956070
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_0000000142996380(float);   // 0x0000000142996380
float sub_0000000142996440();   // 0x0000000142996440
void* sub_0000000142997250(Object_142997250_1*);   // 0x0000000142997250
void sub_0000000142997290(void*);   // 0x0000000142997290
float sub_0000000142997370();   // 0x0000000142997370
void sub_0000000142997560(int);   // 0x0000000142997560
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0

// 0x000000014296DD40
void sub_000000014296DD40(void* pArg1, int nArg2)
{
    bool bLocal1 = !(nArg2 & 0x6000000);
    bool bLocal2 = !(nArg2 & 2) && !(nArg2 & 0x10000);
    if (!bLocal1 && !bLocal2 || !sub_00000001429977C0((void*)"context", 0))
        return;
    ImGuiContext* pLocal3 = GImGui_00000001434F0E50;
    if (bLocal1)
    {
        float fLocal4 = pLocal3->f1928 * 8.0f;
        float fLocal5 = sub_000000014295ECB0(fLocal4 - (sub_0000000142997370() + pLocal3->f15B8), 1.0f);
        float fLocal6 = pLocal3->f1928 * 8.0f;
        Object_1403D4670 tLocal7;
        sub_00000001403D4670(&tLocal7, fLocal6, fLocal5);
        sub_0000000142996380(tLocal7.f00);
        for (int nLocal8 = 0; nLocal8 < 2; ++nLocal8)
        {
            if (nLocal8 > 0)
                sub_000000014294DFB0();
            sub_0000000142997560(nLocal8);
            int nLocal9 = nArg2 & 2 | 0x1A8;
            if (nLocal8 == 0)
                nLocal9 |= 0x2000000;
            if (nLocal8 == 1)
                nLocal9 |= 0x4000000;
            void* pLocal10;
            sub_0000000142997250((Object_142997250_1*)(&pLocal10));
            if (sub_0000000142959ED0((char const*)"##selectable", false, 0, *(ImVec2 const*)(&tLocal7)))
                pLocal3->n2FA4 = pLocal3->n2FA4 & 0xF9FFFFFF | nLocal9 & 0x6000000;
            sub_0000000142997290(&pLocal10);
            Object_14296DD40 tLocal11;
            sub_00000001414E69B0(&tLocal11);
            memcpy(&tLocal11, pArg1, (long long)(nLocal9 & 2 ? 3 : 4) << 2);
            sub_0000000142956070((void*)"##dummypicker", &tLocal11, nLocal9, nullptr);
            sub_00000001429975D0();
        }
        sub_0000000142996440();
    }
    if (bLocal2)
    {
        if (bLocal1)
            sub_000000014294DFB0();
        sub_000000014294F850((void*)"Alpha Bar", &pLocal3->n2FA4, 0x10000);
    }
    sub_00000001429979B0();
}
