// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429D2130;
struct Object_1429D2130
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
};

void sub_00000001429C1860(void*);   // 0x00000001429C1860
void sub_00000001429D2F50(void*);   // 0x00000001429D2F50
void sub_00000001429F00A0(void*);   // 0x00000001429F00A0
void sub_00000001429F0160(void*);   // 0x00000001429F0160
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2130
void sub_00000001429D2130(Object_1429D2130* pArg1)
{
    !pArg1->n00 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert(L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x681), 0);
    sub_00000001429D2F50(pArg1);
    sub_00000001429F0160(&pArg1->n60);
    sub_00000001429F00A0(&pArg1->n50);
    sub_00000001429C1860(&pArg1->n40);
}
