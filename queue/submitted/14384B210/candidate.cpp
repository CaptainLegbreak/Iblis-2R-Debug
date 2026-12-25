// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14384B210;
struct Object_14384B210
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_0000000143849480(void*);   // 0x0000000143849480

// 0x000000014384B210
void sub_000000014384B210(Object_14384B210* pArg1)
{
    sub_0000000143849480(&pArg1->n88);
    sub_0000000140886980(&pArg1->n88);
}
