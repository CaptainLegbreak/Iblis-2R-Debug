// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429D21C0;
struct Object_1429D21C0_1;
struct Object_1429D21C0_2;
struct Object_1429D21C0_3;
struct Object_1429D21C0_3
{
    char _unk0x00[0x5C];
    unsigned short n5C;                     // 0x5C
};
struct Object_1429D21C0_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x73];
    Object_1429D21C0_3* p80;                // 0x80
};
struct Object_1429D21C0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    float f14;                              // 0x14
    char _unk0x18[0x30];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xB];
    unsigned short n54;                     // 0x54
};
struct Object_1429D21C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
};

void* sub_000000014298B4C0(void*, unsigned char, void*);   // 0x000000014298B4C0
void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void* sub_00000001429C6280(void*);   // 0x00000001429C6280
bool sub_00000001429C6E30(void*);   // 0x00000001429C6E30
void sub_00000001429C7C40(void*, void*);   // 0x00000001429C7C40
void sub_00000001429D2E10(void*);   // 0x00000001429D2E10
void* sub_00000001429D3A00(void*);   // 0x00000001429D3A00
void* sub_00000001429F13E0(void*);   // 0x00000001429F13E0
void sub_00000001429F1E70(void*, void*);   // 0x00000001429F1E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D21C0
void* sub_00000001429D21C0(Object_1429D21C0* pArg1, Object_1429D21C0_1* pArg2)
{
    (void)(!pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert((wchar_t const*)L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x6E0), 0));
    (void)(pArg2->p00 && pArg2->n08 > 0 || (_wassert((wchar_t const*)L"font_cfg->FontData != 0 && font_cfg->FontDataSize > 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x6E1), 0));
    (void)(pArg2->f14 > 0.0f || (_wassert((wchar_t const*)L"font_cfg->SizePixels > 0.0f", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x6E2), 0));
    if (!pArg2->n48)
    {
        void* pLocal1 = &pArg1->n40;
        void* pLocal2 = sub_000000014299C2E0((void*)120);
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_000000014298B4C0((void*)120, nLocal4, pLocal2);
        void* pLocal6 = pLocal5 ? sub_00000001429D3A00(pLocal5) : nullptr;
        sub_00000001429C7C40(pLocal1, &pLocal6);
    }
    else
        (void)(!sub_00000001429C6E30(&pArg1->n40) && "Cannot use MergeMode for the first font" || (_wassert((wchar_t const*)L"!Fonts.empty() && \"Cannot use MergeMode for the first font\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x6E8), 0));
    void* pLocal7 = &pArg1->n60;
    sub_00000001429F1E70(pLocal7, pArg2);
    Object_1429D21C0_2* pLocal8 = (Object_1429D21C0_2*)sub_00000001429F13E0(&pArg1->n60);
    if (!pLocal8->p80)
        pLocal8->p80 = *(Object_1429D21C0_3**)sub_00000001429C6280(&pArg1->n40);
    if (!pLocal8->n0C)
    {
        pLocal8->p00 = sub_000000014299C2E0((void*)(long long)pLocal8->n08);
        pLocal8->n0C = 1;
        memcpy(pLocal8->p00, pArg2->p00, pLocal8->n08);
    }
    if (pLocal8->p80->n5C == 0xFFFF)
        pLocal8->p80->n5C = pArg2->n54;
    sub_00000001429D2E10(pArg1);
    return pLocal8->p80;
}
