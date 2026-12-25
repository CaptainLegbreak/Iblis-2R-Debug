// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7180;
struct Object_1429A7180_1;
struct Object_1429A7180_2;
struct Object_1429A7180_2
{
    char _unk0x00[0x10];
};
struct Object_1429A7180_1
{
    void* _unk0x00[2];
};
struct Object_1429A7180
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x3B0];
    int an3C0[1];                           // 0x3C0
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429A7180* p1BF8;                // 0x1BF8
    int n1C00;                              // 0x1C00
    int n1C04;                              // 0x1C04
    char _unk0x1C08[0x3C];
    int n1C44;                              // 0x1C44
    char _unk0x1C48[0x9];
    unsigned char n1C51;                    // 0x1C51
    unsigned char n1C52;                    // 0x1C52
    char _unk0x1C53[0x1];
    int n1C54;                              // 0x1C54
    Object_1429A7180_2 t1C58;               // 0x1C58
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B320(void*);   // 0x000000014298B320
void sub_00000001429A7AC0(int, int, int);   // 0x00000001429A7AC0
int sub_00000001429ADD10();   // 0x00000001429ADD10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429A7180
void sub_00000001429A7180(Object_1429A7180* pArg1, unsigned char nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(pArg1 == pLocal1->p1BF8 || (_wassert((wchar_t const*)L"window == g.NavWindow", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x208F), 0));
    unsigned char nLocal2 = 0;
    if (!(pArg1->n0C & 0x40000) && (!(pArg1->n0C & 0x1000000) || pArg1->n0C & 0x4000000 || pArg1->an3C0[0] == 0 || nArg2))
        nLocal2 = 1;
    if (nLocal2)
    {
        sub_00000001429A7AC0(0, pLocal1->n1C44, 0);
        pLocal1->n1C51 = 1;
        pLocal1->n1C52 = 0;
        pLocal1->n1C54 = 0;
        Object_1429A7180_1 tLocal3;
        pLocal1->t1C58 = *(Object_1429A7180_2*)sub_000000014298B320(&tLocal3);
        sub_00000001429ADD10();
        return;
    }
    pLocal1->n1C00 = pArg1->an3C0[0];
    pLocal1->n1C04 = 0;
}
