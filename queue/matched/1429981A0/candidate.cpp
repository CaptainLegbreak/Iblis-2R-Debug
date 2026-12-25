// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_1429981A0;
struct Object_1429981A0
{
    char _unk0x00[0x3048];
    unsigned char n3048;                // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A56C0(int, int);   // 0x00000001429A56C0

// 0x00000001429981A0
void sub_00000001429981A0(int nArg1)
{
    Object_1429981A0* pLocal1 = (Object_1429981A0*)GImGui_00000001434F0E50;
    if (pLocal1->n3048)
    {
        return;
    }
    sub_00000001429A56C0(4, nArg1);
}
