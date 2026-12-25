// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142999250;
struct Object_142999250
{
    char _unk0x00[0x1F9C];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x1];
    unsigned char n1F9E;                // 0x1F9E
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142999250
void sub_0000000142999250()
{
    Object_142999250* pLocal1 = (Object_142999250*)GImGui_00000001434F0E50;
    pLocal1->n1F9C || (_wassert(L"g.DragDropActive", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x24BE), 0);
    pLocal1->n1F9E || (_wassert(L"g.DragDropWithinTarget", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x24BF), 0);
    pLocal1->n1F9E = 0;
}
