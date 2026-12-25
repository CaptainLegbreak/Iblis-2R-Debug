// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140350210;
struct Object_140350210
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
};

void* sub_000000014035DA60(void*);   // 0x000000014035DA60

// 0x0000000140350210
void* sub_0000000140350210(Object_140350210* pArg1)
{
    return sub_000000014035DA60(&pArg1->n2D0);
}
