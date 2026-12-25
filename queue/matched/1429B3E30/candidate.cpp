// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429B3E30;
struct Object_1429B3E30_1;
struct Object_1429B3E30_1
{
    char _unk0x00[0x10];
};
struct Object_1429B3E30
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct ImGuiContext
{
    char _unk0x00[0x1DB0];
    Object_1429B3E30_1 at1DB0[1];           // 0x1DB0
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429B3D70(void*, void*);   // 0x00000001429B3D70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001429B3E30
void sub_00000001429B3E30(Object_1429B3E30* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    int nLocal2 = pArg1->n0C & 0x2000000 ? 1 : 0;
    sub_00000001429B3D70(&pLocal1->at1DB0[nLocal2], pArg1);
}
