// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3CCE0;
struct Object_142D3CCE0
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000142D3CCE0
void* sub_0000000142D3CCE0(void* pArg1, Object_142D3CCE0* pArg2)
{
    return sub_000000014033DC20(&pArg2->n208);
}
