// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0F710;
struct Object_142F0F710_1;
struct Object_142F0F710_2;
struct Object_142F0F710_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142F0F710_1
{
    Object_142F0F710* p00;                  // 0x00
    Object_142F0F710_2* p08;                // 0x08
};
struct Object_142F0F710
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};

extern char g_0000000149A70E68[];   // 0x0000000149A70E68
void sub_0000000142F07460(void*, void*, void*, void*);   // 0x0000000142F07460

// 0x0000000142F0F710
void sub_0000000142F0F710(Object_142F0F710_1* pArg1, ...)
{
    sub_0000000142F07460(g_0000000149A70E68, (void*)"RenderGraph does not support multiple writers to a single resource!", &pArg1->p00->n238, &pArg1->p08->n10);
}
