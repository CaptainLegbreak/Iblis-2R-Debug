// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995C00;
struct Object_142995C00
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142995C00* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x140];
    unsigned char n1BC8;                    // 0x1BC8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A2A60(void*);   // 0x00000001429A2A60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C2F40();   // 0x00000001429C2F40
void* sub_00000001429C6280(void*);   // 0x00000001429C6280
bool sub_00000001429C6E30(void*);   // 0x00000001429C6E30
void sub_00000001429C7670(void*);   // 0x00000001429C7670
void sub_00000001429CCA30(void*);   // 0x00000001429CCA30

// 0x0000000142995C00
void sub_0000000142995C00()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    sub_00000001429CCA30(pLocal1->CurrentWindow->p2B0);
    sub_00000001429C7670(&pLocal1->n1BC8);
    sub_00000001429A2A60(sub_00000001429C6E30(&pLocal1->n1BC8) ? sub_00000001429C2F40() : *(void**)sub_00000001429C6280(&pLocal1->n1BC8));
}
