// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ImGuiContext;
struct Object_142999DC0;
struct Object_142999DC0_1;
struct Object_142999DC0_1
{
    void* _unk0x00[3];
};
struct Object_142999DC0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x187];
    unsigned char n258;                     // 0x258
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999DC0* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
bool sub_000000014298C9E0(void*, void*);   // 0x000000014298C9E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0

// 0x0000000142999DC0
bool sub_0000000142999DC0(void* pArg1)
{
    Object_142999DC0* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    void* pLocal2 = &pLocal1->n258;
    Object_142999DC0_1 tLocal3;
    void* pLocal4;
    return sub_000000014298C9E0(pLocal2, sub_000000014298B1B0(&tLocal3, &pLocal1->nD0, sub_000000014299F9C0(&pLocal4, &pLocal1->nD0, pArg1)));
}
