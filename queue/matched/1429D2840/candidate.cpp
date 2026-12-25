// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D2840;
struct Object_1429D2840_1;
struct Object_1429D2840_1
{
    char _unk0x00[0x90];
};
struct Object_1429D2840
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    float f14;                              // 0x14
    char _unk0x18[0x20];
    void* p38;                              // 0x38
    char _unk0x40[0x48];
};

void* sub_00000001429D1C50(void*);   // 0x00000001429D1C50
void* sub_00000001429D21C0(void*, void*);   // 0x00000001429D21C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2840
void sub_00000001429D2840(unsigned char* pArg1, void* pArg2, int nArg3, float fArg4, Object_1429D2840* pArg5, void* pArg6)
{
    (void)(!*pArg1 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert((wchar_t const*)L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x73B), 0));
    Object_1429D2840* pLocal1;
    if (pArg5)
    {
        Object_1429D2840 tLocal2;
        tLocal2 = *pArg5;
        pLocal1 = &tLocal2;
    }
    else
    {
        Object_1429D2840_1 tLocal3;
        pLocal1 = (Object_1429D2840*)sub_00000001429D1C50(&tLocal3);
    }
    Object_1429D2840* pLocal4 = pLocal1;
    Object_1429D2840 tLocal5;
    tLocal5 = *pLocal4;
    (void)(!tLocal5.p00 || (_wassert((wchar_t const*)L"font_cfg.FontData == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x73D), 0));
    tLocal5.p00 = pArg2;
    tLocal5.n08 = nArg3;
    tLocal5.f14 = fArg4;
    if (pArg6)
        tLocal5.p38 = pArg6;
    sub_00000001429D21C0(pArg1, &tLocal5);
}
