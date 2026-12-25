// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14295C580;
struct Object_14295C580_1;
struct Object_14295C580_1
{
    char _unk0x00[0x398];
    Object_14295C580* p398;                 // 0x398
};
struct Object_14295C580
{
    char _unk0x00[0x1A8];
    int n1A8;                               // 0x1A8
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_14295C580* CurrentWindow;        // 0x1A80
    char _unk0x1A88[0x160];
    int n1BE8;                              // 0x1BE8
    char _unk0x1BEC[0xC];
    Object_14295C580_1* p1BF8;              // 0x1BF8
    char _unk0x1C00[0x78];
    int n1C78;                              // 0x1C78
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
float sub_00000001429979B0();   // 0x00000001429979B0
// iblis: differs its result is used here
void sub_00000001429A5D70(int, unsigned char);   // 0x00000001429A5D70
bool sub_00000001429A72D0();   // 0x00000001429A72D0
int sub_00000001429A7330();   // 0x00000001429A7330

// 0x000000014295C580
float sub_000000014295C580()
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14295C580* pLocal2 = pLocal1->CurrentWindow;
    if (pLocal1->p1BF8 && pLocal1->p1BF8->p398 == pLocal2 && pLocal1->n1C78 == 0 && sub_00000001429A72D0() && pLocal2->n1A8 == 1)
    {
        sub_00000001429A5D70(pLocal1->n1BE8, 1);
        sub_00000001429A7330();
    }
    return sub_00000001429979B0();
}
