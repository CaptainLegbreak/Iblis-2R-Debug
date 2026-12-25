// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142999E40;
struct Object_142999E40_1;
struct Object_142999E40_1
{
    void* _unk0x00[2];
};
struct Object_142999E40
{
    char _unk0x00[0x258];
    unsigned char n258;                     // 0x258
};
struct ImGuiContext
{
    char _unk0x00[0x1A80];
    Object_142999E40* CurrentWindow;        // 0x1A80
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
bool sub_000000014298C9E0(void*, void*);   // 0x000000014298C9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142999E40
bool sub_0000000142999E40(void* pArg1, void* pArg2)
{
    Object_142999E40* pLocal1 = GImGui_00000001434F0E50->CurrentWindow;
    void* pLocal2 = &pLocal1->n258;
    Object_142999E40_1 tLocal3;
    return sub_000000014298C9E0(pLocal2, sub_000000014298B1B0(&tLocal3, pArg1, pArg2));
}
