// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D6680;
struct Object_1435D6680
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13F];
    int n140;                               // 0x140
    char _unk0x144[0x2C];
    int n170;                               // 0x170
};

int sub_000000014054B000(void*);   // 0x000000014054B000

// 0x00000001435D6680
int sub_00000001435D6680(Object_1435D6680* pArg1)
{
    if (pArg1->n140 == 6)
        return sub_000000014054B000(&pArg1->n00) + pArg1->n170;
    else
        return pArg1->n170;
}
