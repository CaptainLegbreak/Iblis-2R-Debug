// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    int n1B20;                              // 0x1B20
    char _unk0x1B24[0x8];
    int n1B2C;                              // 0x1B2C
    char _unk0x1B30[0x28];
    unsigned char n1B58;                    // 0x1B58
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014299E990(int);   // 0x000000014299E990
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429951F0
void sub_00000001429951F0(unsigned char nArg1, int nArg2)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    (void)(nArg2 == 0 || sub_000000014299E990(nArg2) || (_wassert((wchar_t const*)L"cond == 0 || ImIsPowerOfTwo(cond)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x196F), 0));
    pLocal1->n1B20 |= 8;
    pLocal1->n1B58 = nArg1;
    pLocal1->n1B2C = nArg2 != 0 ? nArg2 : 1;
}
