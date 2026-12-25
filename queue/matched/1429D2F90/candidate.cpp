// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D2F90;
struct Object_1429D2F90
{
    unsigned char n00;                  // 0x00
};

void sub_00000001429D87C0(void*);   // 0x00000001429D87C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2F90
void sub_00000001429D2F90(Object_1429D2F90* pArg1)
{
    !pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert(L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x799), 0);
    sub_00000001429D87C0(pArg1);
}
