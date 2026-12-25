// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140668C20;
struct Object_140668C20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140668C60(void*);   // 0x0000000140668C60
void* sub_0000000140673850(void*);   // 0x0000000140673850

// 0x0000000140668C20
void* sub_0000000140668C20(Object_140668C20* pArg1)
{
    sub_0000000140668C60(pArg1);
    sub_0000000140673850(&pArg1->n08);
    return pArg1;
}
