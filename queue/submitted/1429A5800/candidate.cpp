// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A5800;
struct Object_1429A5800
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A56C0(int, int);   // 0x00000001429A56C0

// 0x00000001429A5800
void sub_00000001429A5800(int nArg1)
{
    Object_1429A5800* pLocal1 = (Object_1429A5800*)GImGui_00000001434F0E50;
    if (pLocal1->n3048)
    {
        return;
    }
    sub_00000001429A56C0(3, nArg1);
}
