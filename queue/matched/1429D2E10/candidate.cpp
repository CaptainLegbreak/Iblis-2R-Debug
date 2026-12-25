// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D2E10;
struct Object_1429D2E10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

void sub_000000014299C340(void*);   // 0x000000014299C340
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2E10
void sub_00000001429D2E10(Object_1429D2E10* pArg1)
{
    !pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert(L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x69E), 0);
    if (pArg1->p18)
    {
        sub_000000014299C340(pArg1->p18);
    }
    if (pArg1->p20)
    {
        sub_000000014299C340(pArg1->p20);
    }
    pArg1->p18 = 0;
    pArg1->p20 = 0;
}
