// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142994F80_1
{
    char _unk0x00[0x8];
};
struct Object_142994F80
{
    char _unk0x00[0x8];
};
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    int n1B20;                              // 0x1B20
    int n1B24;                              // 0x1B24
    char _unk0x1B28[0x8];
    Object_142994F80 t1B30;                 // 0x1B30
    Object_142994F80_1 t1B38;               // 0x1B38
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299E990(int);   // 0x000000014299E990
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142994F80
void sub_0000000142994F80(Object_142994F80* pArg1, int nArg2, Object_142994F80_1* pArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(nArg2 == 0 || sub_000000014299E990(nArg2) || (_wassert((wchar_t const*)L"cond == 0 || ImIsPowerOfTwo(cond)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x1943), 0));
    pLocal1->n1B20 |= 1;
    pLocal1->t1B30 = *pArg1;
    pLocal1->t1B38 = *pArg3;
    pLocal1->n1B24 = nArg2 != 0 ? nArg2 : 1;
}
