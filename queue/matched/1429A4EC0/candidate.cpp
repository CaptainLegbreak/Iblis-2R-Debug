// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298C9E0;
struct Object_14298C9E0_1;
struct Object_1429A4EC0;
struct Object_1429A4EC0
{
    char _unk0x00[0x258];
    unsigned char n258;                     // 0x258
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_1429A4EC0* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x40];
    int ActiveId;                           // 0x1AC8
    char _unk0x1ACC[0x134];
    int n1C00;                              // 0x1C00
    char _unk0x1C04[0x1444];
    unsigned char n3048;                    // 0x3048
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
bool sub_000000014298C9E0(Object_14298C9E0*, Object_14298C9E0_1*);   // 0x000000014298C9E0

// 0x00000001429A4EC0
unsigned char sub_00000001429A4EC0(void* pArg1, int nArg2, unsigned char nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_1429A4EC0* pLocal2 = pLocal1->CurrentWindow;
    if (!sub_000000014298C9E0((Object_14298C9E0*)pArg1, (Object_14298C9E0_1*)(&pLocal2->n258)) && (nArg2 == 0 || nArg2 != pLocal1->ActiveId && nArg2 != pLocal1->n1C00) && (nArg3 || !pLocal1->n3048))
        return 1;
    return 0;
}
