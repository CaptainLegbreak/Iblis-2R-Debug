// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1403D4670;
struct Object_14295CC70;
struct Object_14295CC70_1;
struct Object_14295CC70_2;
struct Object_14295CC70_3;
struct Object_14295CC70_3
{
    char _unk0x00[0x8];
};
struct Object_14295CC70_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_14295CC70_1
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x8];
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    char _unk0x24[0x3C];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
};
struct Object_14295CC70
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x24];
    float f38;                              // 0x38
    char _unk0x3C[0x47];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x4C];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    char _unk0xD8[0x18];
    Object_14295CC70_3 tF0;                 // 0xF0
    char _unk0xF8[0x8];
    float f100;                             // 0x100
    char _unk0x104[0x4];
    float f108;                             // 0x108
    float f10C;                             // 0x10C
    char _unk0x110[0x90];
    Object_14295CC70_1* p1A0;               // 0x1A0
    char _unk0x1A8[0xA8];
    float f250;                             // 0x250
    char _unk0x254[0x5C];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x15B0];
    float f15B0;                            // 0x15B0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014295D130(int);   // 0x000000014295D130
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_000000014295F540(void*, void*);   // 0x000000014295F540
void* sub_000000014298B600(void*, int);   // 0x000000014298B600
void* sub_000000014298C300();   // 0x000000014298C300
void sub_0000000142996380(float);   // 0x0000000142996380
float sub_0000000142996440();   // 0x0000000142996440
void sub_00000001429CC570(void*, void*, int);   // 0x00000001429CC570
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295CC70
void sub_000000014295CC70()
{
    Object_14295CC70* pLocal1 = (Object_14295CC70*)sub_000000014298C300();
    if (pLocal1->n83 || !pLocal1->p1A0)
        return;
    ImGuiContext* pLocal2 = GImGui_00000001434F0E50;
    Object_14295CC70_1* pLocal3 = pLocal1->p1A0;
    if (pLocal3->n10 == 1)
    {
        pLocal1->fD0 = (float)(int)(pLocal1->f10 + pLocal1->f108 + pLocal1->f10C);
        (void)(pLocal3->n0C == 0 || (_wassert((wchar_t const*)L"columns->Current == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1E22), 0));
        return;
    }
    int nLocal4 = pLocal3->n0C + 1;
    pLocal3->n0C = nLocal4;
    if (nLocal4 == pLocal3->n10)
        pLocal3->n0C = 0;
    sub_0000000142996440();
    void* pLocal5 = &pLocal3->n60;
    Object_14295CC70_2* pLocal6 = (Object_14295CC70_2*)sub_000000014298B600(pLocal5, pLocal3->n0C);
    sub_000000014295F540(pLocal1, &pLocal6->n0C);
    void* pLocal7 = &pLocal3->n70;
    sub_00000001429CC570(pLocal7, pLocal1->p2B0, pLocal3->n0C + 1);
    float fLocal8 = pLocal2->f15B0;
    pLocal3->f20 = sub_000000014295ECB0(pLocal3->f20, pLocal1->fD4);
    if (pLocal3->n0C > 0)
        pLocal1->f10C = sub_000000014295D130(pLocal3->n0C) - pLocal1->f108 + fLocal8;
    else
    {
        pLocal1->f10C = sub_000000014295ECB0(fLocal8 - pLocal1->f38, 0.0f);
        pLocal3->f1C = pLocal3->f20;
    }
    pLocal1->fD0 = (float)(int)(pLocal1->f10 + pLocal1->f108 + pLocal1->f10C);
    pLocal1->fD4 = pLocal3->f1C;
    void* pLocal9;
    pLocal1->tF0 = *(Object_14295CC70_3*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f);
    pLocal1->f100 = 0.0f;
    float fLocal10 = sub_000000014295D130(pLocal3->n0C);
    float fLocal11 = sub_000000014295D130(pLocal3->n0C + 1);
    float fLocal12 = fLocal11 - fLocal10;
    sub_0000000142996380(fLocal12 * 0.65f);
    pLocal1->f250 = pLocal1->f10 + fLocal11 - fLocal8;
}
