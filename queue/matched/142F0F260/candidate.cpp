// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0F260;
struct Object_142F0F260_1;
struct Object_142F0F260_1
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
};
struct Object_142F0F260
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_142F0F260_1* p10;                // 0x10
};

extern char g_0000000149A70E28[];   // 0x0000000149A70E28
void sub_0000000142F07AD0(void*, void*, void*, void*, void*);   // 0x0000000142F07AD0

// 0x0000000142F0F260
void sub_0000000142F0F260(Object_142F0F260* pArg1, ...)
{
    sub_0000000142F07AD0(g_0000000149A70E28, (void*)"RenderGraph does not support a task being both a compute and render task!", pArg1->p00, pArg1->p08, &pArg1->p10->n238);
}
