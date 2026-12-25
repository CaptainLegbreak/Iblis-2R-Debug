// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F61D90;
struct Object_142F61D90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149A72D08[];   // 0x0000000149A72D08
void sub_00000001408360C0(void*, void*, void*);   // 0x00000001408360C0

// 0x0000000142F61D90
void sub_0000000142F61D90(Object_142F61D90*** pArg1, ...)
{
    sub_00000001408360C0(g_0000000149A72D08, (void*)"%s has no models", &(**pArg1)->n10);
}
