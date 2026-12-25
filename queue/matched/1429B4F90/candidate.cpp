// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_1429B4F90;
struct Object_1429B4F90_1;
struct Object_1429B4F90_1
{
    char _unk0x00[0x10];
};
struct Object_1429B4F90
{
    char _unk0x00[0x3C0];
    int an3C0[1];                           // 0x3C0
    char _unk0x3C4[0x4];
    Object_1429B4F90_1 at3C8[1];            // 0x3C8
};
struct ImGuiContext
{
    char _unk0x00[0x1BF8];
    Object_1429B4F90* p1BF8;                // 0x1BF8
    char _unk0x1C00[0x44];
    int n1C44;                              // 0x1C44
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_00000001429A7180(void*, unsigned char);   // 0x00000001429A7180
void sub_00000001429A7B80(int, int, int, void*);   // 0x00000001429A7B80
void* sub_00000001429AEF30(void*);   // 0x00000001429AEF30

// 0x00000001429B4F90
void sub_00000001429B4F90(int nArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1C44 = nArg1;
    if (nArg1 == 0)
        pLocal1->p1BF8 = (Object_1429B4F90*)sub_00000001429AEF30(pLocal1->p1BF8);
    Object_1429B4F90* pLocal2 = pLocal1->p1BF8;
    if (nArg1 == 0 && pLocal2->an3C0[0] != 0)
    {
        sub_00000001429A7B80(pLocal2->an3C0[0], nArg1, 0, &pLocal2->at3C8[0]);
        return;
    }
    sub_00000001429A7180(pLocal2, 1);
}
