// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295D570;
struct Object_14295D570_1;
struct Object_14295D570_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0xC];
    float f34;                              // 0x34
    float f38;                              // 0x38
    char _unk0x3C[0x1C];
    int n58;                                // 0x58
    char _unk0x5C[0x5];
    unsigned char n61;                      // 0x61
    unsigned char n62;                      // 0x62
};
struct Object_14295D570
{
    char _unk0x00[0x83];
    unsigned char n83;                      // 0x83
    char _unk0x84[0x50];
    float fD4;                              // 0xD4
};
struct ImGuiContext
{
    char _unk0x00[0x1A08];
    int n1A08;                              // 0x1A08
    char _unk0x1A0C[0x74];
    Object_14295D570* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x5B8];
    Object_14295D570_1* p2040;              // 0x2040
    char _unk0x2048[0x28];
    unsigned char n2070;                    // 0x2070
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void sub_0000000142973790(void*);   // 0x0000000142973790
void* sub_0000000142974EF0(void*);   // 0x0000000142974EF0
void* sub_000000014298D690(void*);   // 0x000000014298D690
bool sub_000000014298D9F0(void*);   // 0x000000014298D9F0
void sub_000000014298DC50(void*);   // 0x000000014298DC50
void sub_00000001429975D0();   // 0x00000001429975D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295D570
void sub_000000014295D570()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295D570* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal2->n83)
        return;
    Object_14295D570_1* pLocal3 = pLocal1->p2040;
    if (!pLocal3)
    {
        (void)(pLocal3 && "Mismatched BeginTabBar()/EndTabBar()!" || (_wassert((wchar_t const*)L"(tab_bar != 0) && \"Mismatched BeginTabBar()/EndTabBar()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x1A08), 0));
        return;
    }
    if (pLocal3->n61)
        sub_0000000142973790(pLocal3);
    unsigned char nLocal4 = pLocal3->n24 + 1 < pLocal1->n1A08 ? true : false;
    if (pLocal3->n62 || pLocal3->n1C == 0 || nLocal4)
        pLocal3->f38 = sub_000000014295ECB0(pLocal2->fD4 - pLocal3->f34, 0.0f);
    else
        pLocal2->fD4 = pLocal3->f34 + pLocal3->f38;
    if (!(pLocal3->n58 & 0x100000))
        sub_00000001429975D0();
    sub_000000014298DC50(&pLocal1->n2070);
    pLocal1->p2040 = sub_000000014298D9F0(&pLocal1->n2070) ? nullptr : (Object_14295D570_1*)sub_0000000142974EF0(sub_000000014298D690(&pLocal1->n2070));
}
