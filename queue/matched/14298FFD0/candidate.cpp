// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14298FFD0;
struct Object_14298FFD0
{
    char _unk0x00[0x1D78];
    unsigned char n1D78;                // 0x1D78
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0

// 0x000000014298FFD0
void* sub_000000014298FFD0()
{
    Object_14298FFD0* pLocal1 = (Object_14298FFD0*)GImGui_00000001434F0E50;
    return pLocal1->n1D78 ? &pLocal1->n1D78 : 0;
}
