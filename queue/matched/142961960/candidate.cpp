// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14298C6D0;
struct Object_14298CAE0;
struct Object_1429D0030;
struct Object_1429D0030_1;
struct ImGuiContext
{
    char _unk0x00[0x15E0];
    float f15E0;                            // 0x15E0
    float f15E4;                            // 0x15E4
};
struct Object_14298C6D0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295EC60(float, float);   // 0x000000014295EC60
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
float sub_000000014298C6D0(Object_14298C6D0*);   // 0x000000014298C6D0
void sub_000000014298CA80(void*, int);   // 0x000000014298CA80
void sub_000000014298CAE0(Object_14298CAE0*, void*);   // 0x000000014298CAE0
void sub_000000014298CB20(void*, int, unsigned char, float);   // 0x000000014298CB20
int sub_0000000142996220(int, float);   // 0x0000000142996220
void sub_00000001429D0030(Object_1429D0030*, Object_1429D0030_1*, float, int, int);   // 0x00000001429D0030
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142961960
void sub_0000000142961960(Object_14298CAE0* pArg1, Object_14298C6D0* pArg2, int nArg3, int nArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    float fLocal2 = sub_000000014298C6D0(pArg2);
    (void)(fLocal2 > 0.0f || (_wassert((wchar_t const*)L"width > 0.0f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1C9E), 0));
    float fLocal3 = sub_000000014295ECB0(0.0f, sub_000000014295EC60(pLocal1->f15E0, fLocal2 * 0.5f - 1.0f));
    float fLocal4 = pArg2->f04 + 1.0f;
    float fLocal5 = pArg2->f0C - 1.0f;
    void* pLocal6;
    sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal6), pArg2->f00, fLocal5));
    void* pLocal7;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), pArg2->f00 + fLocal3, fLocal4 + fLocal3), fLocal3, 6, 9);
    void* pLocal8;
    sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal8), pArg2->f08 - fLocal3, fLocal4 + fLocal3), fLocal3, 9, 12);
    void* pLocal9;
    sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal9), pArg2->f08, fLocal5));
    sub_000000014298CA80(pArg1, nArg4);
    if (pLocal1->f15E4 > 0.0f)
    {
        void* pLocal10;
        sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal10), pArg2->f00 + 0.5f, fLocal5));
        void* pLocal11;
        sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), pArg2->f00 + fLocal3 + 0.5f, fLocal4 + fLocal3 + 0.5f), fLocal3, 6, 9);
        void* pLocal12;
        sub_00000001429D0030((Object_1429D0030*)pArg1, (Object_1429D0030_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), pArg2->f08 - fLocal3 - 0.5f, fLocal4 + fLocal3 + 0.5f), fLocal3, 9, 12);
        void* pLocal13;
        sub_000000014298CAE0(pArg1, sub_00000001403D4670((Object_1403D4670*)(&pLocal13), pArg2->f08 - 0.5f, fLocal5));
        float fLocal14 = pLocal1->f15E4;
        int nLocal15 = sub_0000000142996220(5, 1.0f);
        sub_000000014298CB20(pArg1, nLocal15, 0, fLocal14);
    }
}
