// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142995100;
struct Object_142995100_1;
struct Object_142995100_1
{
    char _unk0x00[0x10];
};
struct Object_142995100
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct ImGuiContext
{
    char _unk0x00[0x1B20];
    int n1B20;                              // 0x1B20
    char _unk0x1B24[0x38];
    Object_142995100_1 t1B5C;               // 0x1B5C
    char _unk0x1B6C[0x4];
    void* p1B70;                            // 0x1B70
    void* p1B78;                            // 0x1B78
};
#pragma pack(pop)

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0

// 0x0000000142995100
void sub_0000000142995100(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ImGuiContext* pLocal1 = GImGui_00000001434F0E50;
    pLocal1->n1B20 |= 16;
    Object_142995100 tLocal2;
    pLocal1->t1B5C = *(Object_142995100_1*)sub_000000014298B1B0(&tLocal2, pArg1, pArg2);
    pLocal1->p1B70 = pArg3;
    pLocal1->p1B78 = pArg4;
}
