// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AFD570;
struct Object_140AFD570
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_000000014057F580(void*);   // 0x000000014057F580

// 0x0000000140AFD570
void* sub_0000000140AFD570(Object_140AFD570* pArg1)
{
    sub_000000014057F580(&pArg1->n50);
    return pArg1;
}
