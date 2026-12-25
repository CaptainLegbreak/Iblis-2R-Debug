// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_14298BD30;
struct Object_14298BD30_2;
struct Object_14298BEC0;
struct Object_14298BEC0_1;
struct Object_14299B2E0;
struct Object_14299B2E0
{
    char _unk0x00[0x258];
    unsigned char n258;                     // 0x258
};
struct Object_14298BD30
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_14298BEC0_1
{
    void* _unk0x00[3];
};
struct ImGuiContext
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x148F];
    unsigned char n15C0;                    // 0x15C0
    char _unk0x15C1[0x4BF];
    Object_14299B2E0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
void sub_000000014298BD30(Object_14298BD30*, Object_14298BD30_2*);   // 0x000000014298BD30
bool sub_000000014298BEC0(Object_14298BEC0_1*, Object_14298BEC0*);   // 0x000000014298BEC0
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x000000014299B2E0
bool sub_000000014299B2E0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_14298BD30 tLocal2;
    sub_000000014298B1B0(&tLocal2, pArg1, pArg2);
    if (nArg3)
        sub_000000014298BD30(&tLocal2, (Object_14298BD30_2*)(&pLocal1->CurrentWindow->n258));
    void* pLocal3;
    void* pLocal4 = sub_000000014299F9C0(&pLocal3, &tLocal2.n08, &pLocal1->n15C0);
    void* pLocal5;
    void* pLocal6 = sub_000000014299FA20(&pLocal5, &tLocal2, &pLocal1->n15C0);
    Object_14298BEC0_1 tLocal7;
    sub_000000014298B1B0(&tLocal7, pLocal6, pLocal4);
    if (!sub_000000014298BEC0(&tLocal7, (Object_14298BEC0*)(&pLocal1->n130)))
        return false;
    return true;
}
