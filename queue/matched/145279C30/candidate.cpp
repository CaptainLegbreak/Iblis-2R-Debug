// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145279C30;
struct Object_145279C30
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};

void* sub_000000014511D670(void*);   // 0x000000014511D670

// 0x0000000145279C30
void* sub_0000000145279C30(Object_145279C30* pArg1)
{
    return sub_000000014511D670(&pArg1->n130);
}
