// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14305E280;
struct Object_14305E280_1;
struct Object_14305E280_2;
struct Object_14305E280_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14305E280_1
{
    Object_14305E280** p00;                 // 0x00
    Object_14305E280_2** p08;               // 0x08
};
struct Object_14305E280
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000149A80FB0[];   // 0x0000000149A80FB0
void sub_0000000142F07460(void*, void*, void*, void*);   // 0x0000000142F07460

// 0x000000014305E280
void sub_000000014305E280(Object_14305E280_1* pArg1, ...)
{
    sub_0000000142F07460(g_0000000149A80FB0, (void*)"AlphaThreshold meshes with vertex color cannot also have bone data!", &(*pArg1->p00)->n00, &(*pArg1->p08)->n00);
}
