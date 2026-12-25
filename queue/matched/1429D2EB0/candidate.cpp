// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D2EB0;
struct Object_1429D2EB0_1;
struct Object_1429D2EB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    int n40;                            // 0x40
};
struct Object_1429D2EB0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001429C2320(void*, int);   // 0x00000001429C2320
void sub_00000001429C6920(void*);   // 0x00000001429C6920
void sub_00000001429EFDA0(void*);   // 0x00000001429EFDA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2EB0
void sub_00000001429D2EB0(Object_1429D2EB0* pArg1)
{
    !pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert(L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x6A9), 0);
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n40; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n40;
        sub_00000001429EFDA0(((Object_1429D2EB0_1*)sub_00000001429C2320(pLocal2, nLocal1))->p00);
    }
    sub_00000001429C6920(&pArg1->n40);
}
