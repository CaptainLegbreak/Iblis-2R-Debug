// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_142959BB0;
struct Object_142959BB0
{
    char _unk0x00[0x15A0];
    float f15A0;                        // 0x15A0
    char _unk0x15A4[0x384];
    float f1928;                        // 0x1928
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x0000000142959BB0
float sub_0000000142959BB0()
{
    Object_142959BB0* pLocal1 = (Object_142959BB0*)GImGui_00000001434F0E50;
    return pLocal1->f1928 + pLocal1->f15A0 * 2.0f;
}
