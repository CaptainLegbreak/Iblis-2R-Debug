// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429A7B80;
struct Object_1429A7B80_1;
struct Object_1429A7B80_1
{
    char _unk0x00[0x10];
};
struct Object_1429A7B80
{
    char _unk0x00[0x3C8];
    Object_1429A7B80_1 at3C8[1];            // 0x3C8
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429A7B80* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x4D];
    unsigned char n1C4D;                    // 0x1C4D
    unsigned char n1C4E;                    // 0x1C4E
    unsigned char n1C4F;                    // 0x1C4F
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A7AC0(int, int, int);   // 0x00000001429A7AC0

// 0x00000001429A7B80
void sub_00000001429A7B80(int nArg1, int nArg2, int nArg3, Object_1429A7B80_1* pArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_00000001429A7AC0(nArg1, nArg2, nArg3);
    pLocal1->p1BF8->at3C8[nArg2] = *pArg4;
    pLocal1->n1C4D = 1;
    pLocal1->n1C4E = 0;
    pLocal1->n1C4F = 1;
}
