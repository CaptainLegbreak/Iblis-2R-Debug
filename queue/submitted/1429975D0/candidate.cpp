// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429975D0;
struct Object_1429975D0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429975D0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_000000014298DBF0(void*);   // 0x000000014298DBF0

// 0x00000001429975D0
void sub_00000001429975D0()
{
    Object_1429975D0* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    sub_000000014298DBF0(&pLocal1->nC0);
}
