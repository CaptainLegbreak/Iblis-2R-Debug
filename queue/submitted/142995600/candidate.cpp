// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995600;
struct Object_142995600_1;
struct Object_142995600_1
{
    float f00;                              // 0x00
    int _unk0x04;
};
struct Object_142995600
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    char _unk0x14[0x18C];
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0xA8];
    float f250;                             // 0x250
    char _unk0x254[0x1C];
    unsigned char n270;                     // 0x270
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142995600* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x0000000142995600
void* sub_0000000142995600(long long* pArg1)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    Object_142995600* pLocal2 = pLocal1->CurrentWindow;
    Object_142995600_1 tLocal3;
    sub_000000014299FA20(&tLocal3, &pLocal2->n270, &pLocal2->f10);
    if (pLocal2->p1A0)
        tLocal3.f00 = pLocal2->f250 - pLocal2->f10;
    *pArg1 = *(long long*)&tLocal3;
    return pArg1;
}
