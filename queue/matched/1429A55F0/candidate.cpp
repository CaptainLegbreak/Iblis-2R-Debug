// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A55F0;
struct Object_1429A55F0_1;
struct Object_1429A55F0
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};
struct Object_1429A55F0_1
{
    char _unk0x00[0x1A80];
    Object_1429A55F0* p1A80;            // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429A55F0
bool sub_00000001429A55F0()
{
    Object_1429A55F0_1* pLocal1 = (Object_1429A55F0_1*)GImGui_00000001434F0E50;
    return pLocal1->p1A80->n118 & 8 ? true : false;
}
