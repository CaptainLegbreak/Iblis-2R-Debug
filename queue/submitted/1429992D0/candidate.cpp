// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429992D0;
struct Object_1429992D0
{
    char _unk0x00[0x1F9C];
    unsigned char n1F9C;                // 0x1F9C
    char _unk0x1F9D[0x13];
    unsigned char n1FB0;                // 0x1FB0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x00000001429992D0
void* sub_00000001429992D0()
{
    Object_1429992D0* pLocal1 = (Object_1429992D0*)GImGui_00000001434F0E50;
    return pLocal1->n1F9C ? &pLocal1->n1FB0 : 0;
}
