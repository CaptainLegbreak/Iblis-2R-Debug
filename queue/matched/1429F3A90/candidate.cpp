// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429F3A90;
struct Object_1429F3A90_1;
struct Object_1429F3A90_2;
struct Object_1429F3A90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    char _unk0x10[0x90];
    Object_1429F3A90_1* pA0;            // 0xA0
    char _unk0xA8[0x10];
    float fB8;                          // 0xB8
    float fBC;                          // 0xBC
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    unsigned char nC2;                  // 0xC2
    unsigned char nC3;                  // 0xC3
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x3];
    float fC8;                          // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
};
struct Object_1429F3A90_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x20];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x10];
    int n40;                            // 0x40
};
struct Object_1429F3A90_2
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    char _unk0x14[0x24];
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
};

extern char g_000000014AFBE546[];   // 0x000000014AFBE546
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
void* sub_000000014298EB80();   // 0x000000014298EB80
void* sub_000000014298EBD0();   // 0x000000014298EBD0
void* sub_0000000142991050();   // 0x0000000142991050
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs the result is used here
float sub_0000000142997330();   // 0x0000000142997330
int sub_0000000142997610(void*);   // 0x0000000142997610
void sub_00000001429981A0(int);   // 0x00000001429981A0
void sub_00000001429981E0();   // 0x00000001429981E0
void sub_0000000142998460(void*, ...);   // 0x0000000142998460
bool sub_000000014299A5C0(int, void*, int);   // 0x000000014299A5C0
float sub_000000014299A6A0();   // 0x000000014299A6A0

// 0x00000001429F3A90
int sub_00000001429F3A90(void* pArg1)
{
    if (!sub_0000000142991060((void*)"About Dear ImGui", pArg1, 64))
    {
        return sub_0000000142994530();
    }
    sub_000000014294E2D0((void*)"Dear ImGui %s", sub_0000000142991050());
    sub_000000014294DFB0();
    sub_000000014294E2D0((void*)"By Omar Cornut and all Dear ImGui contributors.");
    sub_000000014294E2D0((void*)"Dear ImGui is licensed under the MIT License, see LICENSE for more information.");
    sub_000000014294F280((void*)"Config/Build Information", (bool*)g_000000014AFBE546);
    if (*(unsigned char*)g_000000014AFBE546)
    {
        Object_1429F3A90* pLocal1 = (Object_1429F3A90*)sub_000000014298EB80();
        Object_1429F3A90_2* pLocal2 = (Object_1429F3A90_2*)sub_000000014298EBD0();
        void* pLocal4;
        unsigned char nLocal3 = (unsigned char)sub_000000014294EC40((void*)"Copy to clipboard", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f));
        void* pLocal5;
        sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, sub_0000000142997330() * 18.0f);
        sub_000000014299A5C0(sub_0000000142997610((void*)"cfg_infos"), &pLocal5, 4);
        if (nLocal3)
        {
            sub_00000001429981A0(-1);
            sub_0000000142998460((void*)"```\n");
        }
        sub_000000014294E2D0((void*)"Dear ImGui %s (%d)", (void*)"1.77", 0x4524);
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"sizeof(size_t): %d, sizeof(ImDrawIdx): %d, sizeof(ImDrawVert): %d", 8, 2, 20);
        sub_000000014294E2D0((void*)"define: __cplusplus=%d", 0x30C1F);
        sub_000000014294E2D0((void*)"define: IMGUI_DISABLE_DEFAULT_FORMAT_FUNCTIONS");
        sub_000000014294E2D0((void*)"define: _WIN32");
        sub_000000014294E2D0((void*)"define: _WIN64");
        sub_000000014294E2D0((void*)"define: _MSC_VER=%d", 0x788);
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"io.BackendPlatformName: %s", pLocal1->pD0 ? (void*)pLocal1->pD0 : (void*)"NULL");
        sub_000000014294E2D0((void*)"io.BackendRendererName: %s", pLocal1->pD8 ? (void*)pLocal1->pD8 : (void*)"NULL");
        sub_000000014294E2D0((void*)"io.ConfigFlags: 0x%08X", pLocal1->n00);
        if (pLocal1->n00 & 1)
        {
            sub_000000014294E2D0((void*)" NavEnableKeyboard");
        }
        if (pLocal1->n00 & 2)
        {
            sub_000000014294E2D0((void*)" NavEnableGamepad");
        }
        if (pLocal1->n00 & 4)
        {
            sub_000000014294E2D0((void*)" NavEnableSetMousePos");
        }
        if (pLocal1->n00 & 8)
        {
            sub_000000014294E2D0((void*)" NavNoCaptureKeyboard");
        }
        if (pLocal1->n00 & 16)
        {
            sub_000000014294E2D0((void*)" NoMouse");
        }
        if (pLocal1->n00 & 32)
        {
            sub_000000014294E2D0((void*)" NoMouseCursorChange");
        }
        if (pLocal1->nC0)
        {
            sub_000000014294E2D0((void*)"io.MouseDrawCursor");
        }
        if (pLocal1->nC1)
        {
            sub_000000014294E2D0((void*)"io.ConfigMacOSXBehaviors");
        }
        if (pLocal1->nC2)
        {
            sub_000000014294E2D0((void*)"io.ConfigInputTextCursorBlink");
        }
        if (pLocal1->nC3)
        {
            sub_000000014294E2D0((void*)"io.ConfigWindowsResizeFromEdges");
        }
        if (pLocal1->nC4)
        {
            sub_000000014294E2D0((void*)"io.ConfigWindowsMoveFromTitleBarOnly");
        }
        if (pLocal1->fC8 >= 0.0f)
        {
            sub_000000014294E2D0((void*)"io.ConfigWindowsMemoryCompactTimer = %.1ff", (double)pLocal1->fC8);
        }
        sub_000000014294E2D0((void*)"io.BackendFlags: 0x%08X", pLocal1->n04);
        if (pLocal1->n04 & 1)
        {
            sub_000000014294E2D0((void*)" HasGamepad");
        }
        if (pLocal1->n04 & 2)
        {
            sub_000000014294E2D0((void*)" HasMouseCursors");
        }
        if (pLocal1->n04 & 4)
        {
            sub_000000014294E2D0((void*)" HasSetMousePos");
        }
        if (pLocal1->n04 & 8)
        {
            sub_000000014294E2D0((void*)" RendererHasVtxOffset");
        }
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"io.Fonts: %d fonts, Flags: 0x%08X, TexSize: %d,%d", pLocal1->pA0->n40, pLocal1->pA0->n04, pLocal1->pA0->n28, pLocal1->pA0->n2C);
        sub_000000014294E2D0((void*)"io.DisplaySize: %.2f,%.2f", (double)pLocal1->f08, (double)pLocal1->f0C);
        sub_000000014294E2D0((void*)"io.DisplayFramebufferScale: %.2f,%.2f", (double)pLocal1->fB8, (double)pLocal1->fBC);
        sub_000000014294DFB0();
        sub_000000014294E2D0((void*)"style.WindowPadding: %.2f,%.2f", (double)pLocal2->f04, (double)pLocal2->f08);
        sub_000000014294E2D0((void*)"style.WindowBorderSize: %.2f", (double)pLocal2->f10);
        sub_000000014294E2D0((void*)"style.FramePadding: %.2f,%.2f", (double)pLocal2->f38, (double)pLocal2->f3C);
        sub_000000014294E2D0((void*)"style.FrameRounding: %.2f", (double)pLocal2->f40);
        sub_000000014294E2D0((void*)"style.FrameBorderSize: %.2f", (double)pLocal2->f44);
        sub_000000014294E2D0((void*)"style.ItemSpacing: %.2f,%.2f", (double)pLocal2->f48, (double)pLocal2->f4C);
        sub_000000014294E2D0((void*)"style.ItemInnerSpacing: %.2f,%.2f", (double)pLocal2->f50, (double)pLocal2->f54);
        if (nLocal3)
        {
            sub_0000000142998460((void*)"\n```\n");
            sub_00000001429981E0();
        }
        sub_000000014299A6A0();
    }
    return sub_0000000142994530();
}
