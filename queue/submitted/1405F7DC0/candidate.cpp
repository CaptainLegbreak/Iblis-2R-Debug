// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F7DC0;
struct Object_1405F7DC0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

extern char g_000000014996A810[];   // 0x000000014996A810
void sub_00000001405F7A20(void*, void*, void*);   // 0x00000001405F7A20

// 0x00000001405F7DC0
void sub_00000001405F7DC0(Object_1405F7DC0*** pArg1, ...)
{
    sub_00000001405F7A20(g_000000014996A810, (void*)"GFXUTILGetOverlayAnimLength: Could not init cel context for overlay.", &(**pArg1)->n04);
}
