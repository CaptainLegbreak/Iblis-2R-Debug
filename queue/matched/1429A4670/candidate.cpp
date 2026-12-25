// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A4670;
struct Object_1429A4670
{
    char _unk0x00[0x1AB4];
    int n1AB4;                          // 0x1AB4
    char _unk0x1AB8[0x4];
    int n1ABC;                          // 0x1ABC
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A4670
int sub_00000001429A4670()
{
    Object_1429A4670* pLocal1 = (Object_1429A4670*)GImGui_00000001434F0E50;
    return pLocal1->n1AB4 ? pLocal1->n1AB4 : pLocal1->n1ABC;
}
