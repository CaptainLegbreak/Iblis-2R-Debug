// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995B70;
struct Object_142995B70_1;
struct Object_142995B70_2;
struct Object_142995B70_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_142995B70_1
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};
struct Object_142995B70
{
    char _unk0x00[0x48];
    Object_142995B70_2* p48;                // 0x48
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142995B70_1* CurrentWindow;      // 0x1A80
    char _unk0x1A88[0x140];
    unsigned char n1BC8;                    // 0x1BC8
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A2A60(void*);   // 0x00000001429A2A60
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001429C2F40();   // 0x00000001429C2F40
void sub_00000001429C7C40(void*, void*);   // 0x00000001429C7C40
void sub_00000001429CC9D0(void*, void*);   // 0x00000001429CC9D0

// 0x0000000142995B70
void sub_0000000142995B70(Object_142995B70* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    if (!pArg1)
        pArg1 = (Object_142995B70*)sub_00000001429C2F40();
    sub_00000001429A2A60(pArg1);
    void* pLocal2 = &pLocal1->n1BC8;
    sub_00000001429C7C40(pLocal2, &pArg1);
    void* pLocal3 = pLocal1->CurrentWindow->p2B0;
    sub_00000001429CC9D0(pLocal3, pArg1->p48->p08);
}
