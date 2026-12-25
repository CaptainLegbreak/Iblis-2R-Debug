// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A8040;
struct Object_1429A8040
{
    char _unk0x00[0x1F9C];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x73];
    int n2010;                          // 0x2010
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A8040
bool sub_00000001429A8040()
{
    Object_1429A8040* pLocal1 = (Object_1429A8040*)GImGui_00000001434F0E50;
    return pLocal1->n1F9C && pLocal1->n2010;
}
