// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140646270;
struct Object_140646270
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140480FC0(void*);   // 0x0000000140480FC0

// 0x0000000140646270
bool sub_0000000140646270(Object_140646270* pArg1)
{
    return sub_0000000140480FC0(&pArg1->n00) >= (void*)32;
}
