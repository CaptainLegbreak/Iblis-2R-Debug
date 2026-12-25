// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C29C0;
struct Object_1408C29C0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

extern char g_000000014998D648[];   // 0x000000014998D648
void sub_00000001408C1990(void*, void*, void*);   // 0x00000001408C1990

// 0x00000001408C29C0
void sub_00000001408C29C0(Object_1408C29C0** pArg1, ...)
{
    sub_00000001408C1990(g_000000014998D648, (void*)"Cell Y index %d out of range.", &(*pArg1)->n04);
}
